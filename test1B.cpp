#include <chrono>
#include <iostream>
using namespace std;
using clk = chrono::high_resolution_clock;
volatile int sink_int = 0;

int main() {
    const int MAX_CAP = 100000; // fixed buffer capacity
    double arr[MAX_CAP] = {5, 4, 3, 2, 1};
    int n = 5;                  // half-full (you could set Max_Cap/2 if larger)

    // init outside the timed block as needed...
    // for (int i=0 ; i<n; i++) A[i]=i;

    auto t0 = clk::now();

    // ==== WORK HERE (only the operation under test) ====
    arr[n++] = 10;                  // insert when not full
    


    auto t1 = clk::now();
    cout << chrono::duration_cast<chrono::nanoseconds>(t1-t0).count() << "\n";
}