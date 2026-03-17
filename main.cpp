#include "fibonacci.hpp"

int main(){

    cout << "Running Native Version ..." << endl;
    cout << "Number = 40" << endl;
    cout << "Fibonacci value = "<< fib_naive(40) << endl;
    cout << "Time : O(2 ^ n)\n\n" << endl;



    cout << "Running Memoization Version ..." << endl;
    cout << "First Call" << endl;
    cout << "Number = 40" << endl;
    cout << "Fibonacci value = " << fib_memoization(40) << endl;
    
    cout << "\nSecond Call" << endl;
    cout << "The values of the Fibonacci sequence up to the previous call will not be recalculated because a STATIC ARRAY is used." << endl;
    cout << "Number = 45" << endl;
    cout << "Fibonacci value = " << fib_memoization(45) << endl;
    cout << "Time : O(n)\n\n" << endl;



    cout << "Running Tabulation Version ..." << endl;
    cout << "First Call" << endl;
    cout << "Number = 40" << endl;
    cout << "Fibonacci value = " << fib_tabulation(40) << endl;

    cout << "\nSecond Call" << endl;
    cout << "The values of the Fibonacci sequence up to the previous call will not be recalculated because a STATIC ARRAY is used." << endl;
    cout << "Number = 50" << endl;
    cout << "Fibonacci value = " << fib_tabulation(50) << endl;
    cout << "Time : O(n)\n" << endl;

    return 0;
}