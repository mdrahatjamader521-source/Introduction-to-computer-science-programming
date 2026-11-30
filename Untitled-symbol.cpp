#include <iostream>
using namespace std;
void printline(char symbol = '-', int length = 20 ) {
    for (int i =0; i < length; i++) { 
        cout << symbol;
    
    }
    cout << endl;

}
int main() {
    printline();
    printline('*');
    printline('=', 10);
    return 0;
}