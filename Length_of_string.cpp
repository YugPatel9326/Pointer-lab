#include <iostream>
using namespace std;

int main() {
    char text[] = "Computer science II is cool";

    char *start = text;   
    char *end = text;     

    while (*end != '\0') {
        end++;
    }

    int length = end - start;

    cout << "Length of string: " << length << endl;

    return 0;
}
