#include <iostream>
using namespace std;

double series(double n) {
    if (n==1){
        return 1;
    }
    return 1/(n*n)+series(n-1);
}
int main() {
    double num;
    cout << "Please enter a number: ";cin>>num;
    cout << "The sum of the series is "<<series(num)<<endl;
    return 0;
}