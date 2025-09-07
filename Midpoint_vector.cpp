#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 25, 65, 42, 9}; 

    int *left = &numbers[0];                          
    int *right = &numbers[0] + (numbers.size() - 1);  

    while (left < right) {
        left++;
        right--;
    }

    if (left > right) {
        left--;  
    }
    cout << "Midpoint value is: " << *left << endl;

    return 0;
}
