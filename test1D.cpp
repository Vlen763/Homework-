#include <chrono>
#include <iostream>
using namespace std;
using clk = chrono::high_resolution_clock;
volatile int sink_int = 0;

int main() {
    const int MAX_CAP = 5; // small to test full case
    double* arr= new double[MAX_CAP];
    int n = MAX_CAP;                  // half-full (you could set Max_Cap/2 if larger)

    // init outside the timed block as needed...
    // for (int i=0 ; i<n; i++) A[i]=i;

    auto t0 = clk::now();

    // ==== WORK HERE (only the operation under test) ====
    double* newArr = new double[n * 2];     // resize
    for (int i = 0; i < n; i++) newArr[i] = arr[i];
    newArr[n] = 10; //insert new element
    n++;
    delete[] arr;
    arr = newArr;


    auto t1 = clk::now();
    cout << chrono::duration_cast<chrono::nanoseconds>(t1-t0).count() << "\n";
}