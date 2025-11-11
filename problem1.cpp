#include <iostream>
using namespace std;

#define val 32.3
#define number 50

int a;
int& fun() { return a; }
int foo() { return a; }

int main() {
    int n1 = 9, n2 = 11;
    double t;
    t = val;
    fun() = number;
    cout << fun() << " " << n1 + n2 - 8 << " " << t << " " << n2 - 3;
}