#include <chrono>
#include <iostream>
using namespace std;
using clk = chrono::high_resolution_clock;
volatile int sink_int = 0; // prevent optimization

int main() {
    const int MAX_CAP = 100000;
    double arr[10]={5, 4, 3, 2, 1};
    int n = 5;

    auto t0 = clk::now();

    // ==== WORK HERE ====
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1]; // shift everything left
    }
    n--;
    // ===================

    auto t1 = clk::now();
    cout << chrono::duration_cast<chrono::nanoseconds>(t1-t0).count() << "\n";
}