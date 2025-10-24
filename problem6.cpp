#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter number: ";
    cin >> n;

    int digits = 0;
    int num = abs(n);

    if (num == 0)
        digits = 1;
    else {
        while (num > 0) {
            num /= 10;
            digits++;
        }
    }

    cout << "Number of digits: " << digits << endl;

    return 0;
}

