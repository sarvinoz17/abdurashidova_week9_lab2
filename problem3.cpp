#include <iostream>
using namespace std;

int gcd(int a,int b) {
    int res = 1;
    int minlim;
    if(a<b) {
        minlim = a;
    }else {
        minlim = b;
    }
    for (int i = 1; i <= minlim; i++) {
        if (a%i==0 && b%i==0) {
            res = i;
        }
    }
return res;}
int main() {}