#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <chrono>
#include <algorithm>
#include <iomanip>

using namespace std;
using namespace std::chrono;

enum class Pivot { FIRST, LAST, MIDDLE, RANDOM };
enum class ArrayType { RANDOM, ASCENDING, DESCENDING };

const vector<Pivot> kStrats = {Pivot::FIRST, Pivot::LAST, Pivot::MIDDLE, Pivot::RANDOM};
mt19937 g_rng(12345);

int partition(vector<int>& arr, int low, int high, Pivot strat) {
    int pIdx = (strat == Pivot::FIRST)  ? low :
               (strat == Pivot::LAST)   ? high :
               (strat == Pivot::MIDDLE) ? low + (high - low) / 2 :
                                          uniform_int_distribution<int>(low, high)(g_rng);
    swap(arr[pIdx], arr[high]);
    int pivot = arr[high], i = low - 1;
    for (int j = low; j < high; ++j) {
        if (arr[j] <= pivot) swap(arr[++i], arr[j]);
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quicksort(vector<int>& arr, int low, int high, Pivot strat) {
    if (low < high) {
        int pi = partition(arr, low, high, strat);
        quicksort(arr, low, pi - 1, strat);
        quicksort(arr, pi + 1, high, strat);
    }
}

vector<int> generateArray(ArrayType type, int n, mt19937& rng) {
    vector<int> arr(n);
    if (type == ArrayType::ASCENDING)  for (int i = 0; i < n; ++i) arr[i] = i;
    if (type == ArrayType::DESCENDING) for (int i = 0; i < n; ++i) arr[i] = n - i;
    if (type == ArrayType::RANDOM) {
        uniform_int_distribution<int> dist(0, 1'000'000);
        generate(arr.begin(), arr.end(), [&] { return dist(rng); });
    }
    return arr;
}

void runExperiment(ArrayType type, const string& title, int limit, int step, int m) {
    mt19937 dataRng(2026);
    
    // Print a clean text header for your manual table
    cout << "\n=========================================================\n";
    cout << "  RESULTS FOR: " << title << "\n";
    cout << "=========================================================\n";
    cout << setw(8) << "n" 
         << setw(12) << "First(ns)" 
         << setw(12) << "Last(ns)" 
         << setw(12) << "Middle(ns)" 
         << setw(12) << "Random(ns)" << "\n";
    cout << "---------------------------------------------------------\n";

    for (int n = step; n <= limit; n += step) {
        cout << setw(8) << n;
        
        for (auto strat : kStrats) {
            double totalNs = 0;
            mt19937 tempRng = dataRng; 
            
            for (int rep = 0; rep < m; ++rep) {
                auto arr = generateArray(type, n, tempRng);
                auto start = high_resolution_clock::now();
                quicksort(arr, 0, n - 1, strat);
                totalNs += duration<double, nano>(high_resolution_clock::now() - start).count();
            }
            // Print the average time aligned perfectly under the column
            cout << setw(12) << fixed << setprecision(1) << (totalNs / m);
        }
        cout << "\n";
    }
}

int main(int argc, char** argv) {
    // Smaller defaults (limit=100, step=20) so the screen doesn't fill up too fast
    int limit = (argc > 1) ? stoi(argv[1]) : 100;
    int step  = (argc > 2) ? stoi(argv[2]) : 20;
    int m     = (argc > 3) ? stoi(argv[3]) : 10;

    runExperiment(ArrayType::RANDOM,     "RANDOM ARRAYS",     limit, step, m);
    runExperiment(ArrayType::ASCENDING,  "ASCENDING ARRAYS",  limit, step, m);
    runExperiment(ArrayType::DESCENDING, "DESCENDING ARRAYS", limit, step, m);

    cout << "\nAll experiments complete.\n";
    return 0;
}