#include <iostream>
using namespace std;

int nums(int n) {
    if (n>=0) {
        cout << n << " ";
        return nums(n-1);
    }else {
        return 0;
    }

}

int main() {
    int func=nums(10);
    return 0;
}