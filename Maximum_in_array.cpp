#include <iostream>
using namespace std;

int main() {

    int nums[6] = {10, 100, 354, 94, 22, 87}; 
    int *max_ptr = nums;   

    for (int *p = nums; p < nums + 6; p++) {
        if (*p > *max_ptr) {
            max_ptr = p;
        }
    }

    cout << "Maximum number: " << *max_ptr << endl;
}
