#include <iostream>
using namespace std;

double ser(double n) {
    if (n==0){
        return 0;
    }
    return 1/(n*(n+2))+ser(n-1);
}
int main() {
    double num;
    cout << "Please enter a number: ";cin>>num;
    cout << "The sum of the series is "<<ser(num)<<endl;
    main();
    return 0;
}