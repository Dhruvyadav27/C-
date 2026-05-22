#include <iostream>
#include <cmath>  // For sqrt()
using namespace std;
void checkEvenOdd(int num) {
    if (num % 2 == 0)
        cout << num << " is Even." << endl;
    else
        cout << num << " is Odd." << endl;
}
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; ++i)
        fact *= i;
    return fact;
}
int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;
    checkEvenOdd(num);
    if (num >= 0)
        cout << "Factorial of " << num << " is " << factorial(num) << endl;
    else
        cout << "Factorial not defined for negative numbers." << endl;
    if (num >= 0)
        cout << "Square root of " << num << " is " << sqrt(num) << endl;
    else
        cout << "Square root not defined for negative numbers." << endl;
    return 0;
}