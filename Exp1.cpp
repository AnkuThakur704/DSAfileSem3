// #include <iostream>
// using namespace std;

// void bign()
// {
//     int n;
//     cout << "Enter the size of array X: ";
//     cin >> n;
//     int X[n];
//     float A[n];
//     for (int i = 0; i < n; i++)
//     {
//         int element;
//         cout << "Enter the element at index " << i << " : ";
//         cin >> element;
//         X[i] = element;
//     }
//     A[0] = X[0];
//     cout << A[0] << " ";
//     for (int i = 1; i < n; i++)
//     {
//         A[i] = (A[i - 1] * i + X[i]) / (i + 1);
//         cout << A[i] << " ";
//     }
// }
// void bignsq()
// {
//     int n;
//     cout << "Enter the size of array X: ";
//     cin >> n;
//     int X[n];
//     float A[n];
//     for (int i = 0; i < n; i++)
//     {
//         int element;
//         cout << "Enter the element at index " << i << " : ";
//         cin >> element;
//         X[i] = element;
//     }
//     A[0] = X[0];
//     cout << A[0] << " ";
//     for (int i = 1; i < n; i++)
//     {
//         int sum = 0;
//         for (int j = 0; j <= i; j++)
//         {
//             sum += X[j];
//         }
//         A[i] = (float)sum / (i + 1);
//         cout << A[i] << " ";
//     }
// }
// int main()
// {
//     bignsq();
// }
// Date -> 30-07-2025 (Modified Version)
#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

// O(n^2) version
vector<float> prefixAverage_n2(const vector<int>& arr) {
    int size = arr.size();
    vector<float> result(size);
    for (int i = 0; i < size; i++) {
        int total = 0;
        for (int j = 0; j <= i; j++) {
            total += arr[j];
        }
        result[i] = static_cast<float>(total) / (i + 1);
    }
    return result;
}

// O(n) version
vector<float> prefixAverage_n(const vector<int>& arr) {
    int size = arr.size();
    vector<float> result(size);
    int runningSum = 0;
    for (int i = 0; i < size; i++) {
        runningSum += arr[i];
        result[i] = static_cast<float>(runningSum) / (i + 1);
    }
    return result;
}

int main() {
    srand(static_cast<unsigned>(time(0)));
    clock_t begin, finish;
    double elapsed;

    int size;
    cout << "Enter array length: ";
    cin >> size;

    vector<int> numbers(size);
    for (int i = 0; i < size; i++) {
        numbers[i] = rand();
    }

    // O(n^2) run
    begin = clock();
    vector<float> output_n2 = prefixAverage_n2(numbers);
    finish = clock();
    elapsed = static_cast<double>(finish - begin) / CLOCKS_PER_SEC;
    cout << "Execution time O(n^2): " << elapsed <<endl;

    // O(n) run
    begin = clock();
    vector<float> output_n = prefixAverage_n(numbers);
    finish = clock();
    elapsed = static_cast<double>(finish - begin) / CLOCKS_PER_SEC;
    cout << "Execution time O(n): " << elapsed << endl;

    return 0;
}
