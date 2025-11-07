#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() { 
        cout << "This is a Vehicle" << endl; 
    }
};

class Car : public Vehicle {
public:
    Car() { 
        cout << "This Vehicle is Car" << endl; 
    }
};

class Bus : public Vehicle {
public:
    Bus() { 
        cout << "This Vehicle is Bus" << endl; 
    }
};

int main() {

   cout << "Name: Viraj Sudhir Deshmukh" << endl;
    cout << "Roll No: 81" << endl;
    cout << "Division: S.Y. B CSE" << endl;
    
    Car obj1;
    Bus obj2;

    
    return 0;
}

