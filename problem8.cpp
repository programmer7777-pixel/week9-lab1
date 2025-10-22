#include <iostream>
using namespace std;

int sumofdigits(int num) {
    if (num%10==0) {
        return num;
    }
    return num%10+sumofdigits(num/10);
}
int main() {
    int num;
    cout <<"Enter a number: ";cin>>num;
    cout <<"The sum of the digits of "<<num<<" is "<<sumofdigits(num)<<endl;
    return 0;
}