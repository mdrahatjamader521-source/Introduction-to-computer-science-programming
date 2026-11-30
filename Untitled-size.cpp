#include <iostream>
using namespace std;
int main() {
    const int SIZE = 5;
    int scores[SIZE];
    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter score " << (i + 1) << ": ";
        cin >> scores[i];
        sum += scores[i];
    }
    double average = static_cast<double>(sum) / SIZE;
    cout << "The average score is: " << average << endl;
    return 0;
}