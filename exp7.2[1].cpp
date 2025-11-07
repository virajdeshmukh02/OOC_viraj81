#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() { cout << "This is a Vehicle\n"; }
};

class FourWheeler {
public:
    FourWheeler() { cout << "This is a 4 Wheeler\n"; }
};

class Car : public Vehicle, public FourWheeler {
public:
    Car() { cout << "This 4 Wheeler Vehicle is a Car\n"; }
};

int main() {
  cout << "Name: Viraj Sudhir Deshmukh" << endl;
    cout << "Roll No: 81" << endl;
    cout << "Division: S.Y. B CSE" << endl;
    Car obj;

    return 0; 
}

