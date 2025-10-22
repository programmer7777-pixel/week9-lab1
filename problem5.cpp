#include <iostream>
using namespace std;

int power(int num, int pow) {
    if(pow==0) {
        return 1;
    }else {
        return num*power(num,pow-1);
    }
}

int main() {
    int num, pow;
    cout <<"Please enter a number: ";cin>>num;
    cout <<"Please enter a power: ";cin>>pow;
    cout <<num<<" to the power "<<pow<<" is "<<power(num, pow);
    return 0;
}