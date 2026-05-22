#include <iostream>
using namespace std;
class Car {
public:
string brand;
string company;
int year;
void displayDetails() {
cout << "Brand: "<< brand << endl;
cout << "company:" << company << endl;
cout << "Year: " << year << endl;
}
};
int main() {
Car car1;
car1.brand = "Toyota";
car1.company = "tata";
car1.year = 2020;
cout << "Car 1 Details:" << endl;
Car car2;
car2.brand = "renge rover";
car2.company = "tata";
car2.year = 2022;
cout << "Car 2 Details:" << endl;
car1.displayDetails();
car2.displayDetails();
return 0;

}