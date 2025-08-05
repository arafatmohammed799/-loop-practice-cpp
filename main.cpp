#include <iostream>

using namespace std;

int main() {
    // Addition using LOOP
    int x0 = 3;
    int x1 = 7;
    
    // LOOP for addition
    for (int i = 0; i < x1; i++) {
        x0 = x0 + 1;
    }
    
    cout << "Addition result: " << x0 << endl;
    
    // Multiplication using LOOP
    x0 = 2;
    x1 = 3;
    
    // LOOP for multiplication
    for (int i = 0; i < x0; i++) {
        x0 = 0;
        for (int j = 0; j < x1; j++) {
            x0 = x0 + 1;
        }
    }
    
    cout << "Multiplication result: " << x0 << endl;
    
    // Additional functions using LOOP (Factorial and Fibonacci)
    int fact_x0 = 5;
    int fact_x1 = 1;
    for (int i = 0; i < fact_x0; i++) {
        fact_x1 = fact_x1 * fact_x0;
        fact_x0 = fact_x0 - 1;
    }
    
    cout << "Factorial of 5: " << fact_x1 << endl;
    
    int fib_x0 = 0;
    int fib_x1 = 1;
    for (int i = 0; i < 10; i++) {
        cout << fib_x0 << " ";
        int fib_x2 = fib_x0 + fib_x1;
        fib_x0 = fib_x1;
        fib_x1 = fib_x2;
    }
    
    return 0;
}
