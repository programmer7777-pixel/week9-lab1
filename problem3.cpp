#include <iostream>
using namespace std;

int sumofnums(int n) {
    if(n==0) return 0;
    else return n+sumofnums(n-1);
}

int main() {
    int num;
    cout <<"Please enter a number: ";cin>>num;
    cout <<"The sum if numbers from 1 to "<<num<<" is "<<sumofnums(num);
    return 0;
}