#include <chrono>
#include <iostream>
using namespace std;
using clk = chrono::high_resolution_clock;
volatile int sink_int = 0;

int main() {
    const int MAX_CAP = 100000; // fixed buffer capacity
    double arr[MAX_CAP] = {5, 4, 3, 2, 1};
    int n = 5; 

    int index = n; // You can try 0 for beginning, n/2 for middle, n for end

    // init outside the timed block as needed...
    // for (int i=0 ; i<n; i++) A[i]=i;

    auto t0 = clk::now();

    // ==== WORK HERE (only the operation under test) ====
    for (int i = n; i> index; i--){
        arr[i] = arr[i-1]; // shift right
    }
    arr[index] = 10;
    n++;

    auto t1 = clk::now();
    cout << chrono::duration_cast<chrono::nanoseconds>(t1-t0).count() << "\n";
}