#include <iostream>
using namespace std;

void factorial(int n, int *fact) {
    *fact = 1;
    for (int i = 2; i <= n; i++)
        *fact *= i;
}

int main() {
    int n, result;
    cin >> n;
    factorial(n, &result);
    cout << result << endl;
}