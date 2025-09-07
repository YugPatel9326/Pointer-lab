#include <iostream>
using namespace std;

int main() {
    
    char text[] = "Computer science II is cool";  

    char *start = text;      
    char *end = text;        

    while (*end != '\0') {   
        end++;
    }
    end--;   

    cout << "Reverse string: ";
    while (end >= start) {
        cout << *end;
        end--;   
    }
    cout << endl;

    return 0;
}
