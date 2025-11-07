#include <iostream>
using namespace std;

class construct {
public:
    float area;
    construct() {
        area = 0;
    }

    construct(int a, int b) {
        area = a * b;
    }

    void disp() {
        cout << area << endl;
    }
};

int main() {
   cout << "Name: Viraj Sudhir Deshmukh" << endl;
    cout << "Roll No: 81" << endl;
    cout << "Division: S.Y. B CSE" << endl;
    construct o1;          
    construct o2(10, 20);  
    o1.disp();  
    o2.disp();  
    return 0;
}
