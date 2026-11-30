#include <iostream>
using namespace std;

void showlocal() {
    int x = 100;
    cout << "IN showlocal, x is " << x << endl;
}
int main() {
    int x = 5;
    
    showlocal();
    cout << "IN main, x is " << x << endl;
    return 0;
}