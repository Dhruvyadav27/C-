#include <iostream>
#include <thread>  
using namespace std;
void printNumbers() {
    for (int i = 1; i <= 5; i++) {   
        cout << "Number: " << i << endl;
    }
}
void printLetters() {
    for (char c = 'A'; c <= 'E'; c++) {
        cout << "Letter: " << c << endl;
    }
}
int main() {
    thread t1(printNumbers);
    thread t2(printLetters);
    t1.join();
    t2.join();
    cout << "Saara kaam khatam!" << endl;
    return 0;
}