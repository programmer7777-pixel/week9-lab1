#include <iostream>
using namespace std;

int recursivefunc(int n) {
    if (n>=1) {
        cout << n << " ";
        return recursivefunc(n-1);
    }else {
        return 0;
    }

}

int main() {
    int n=50;
    cout << "First 50 natural numbers: "<<endl;
    recursivefunc(n);
    return 0;
}