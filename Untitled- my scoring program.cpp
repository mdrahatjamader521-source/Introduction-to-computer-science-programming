#include <iostream>
using namespace std;
int readscore() ;
char scoreToGrade(int score) ;
void showresult(int score, char grade) ;
int main() {
    int score = readscore() ;
    char grade = scoreToGrade(score) ;
    showresult(score, grade) ;
}
int readscore() {
    int score ;
    do {
        cout << "Enter score (0-100): " ;
        cin >> score ;
    } while (score < 0 || score > 100) ;
    return score ;
}
char scoreToGrade(int score) {
    if (score >= 90) return 'A' ;
     if (score >= 80) return 'B' ;
    if (score >= 70) return 'C' ;
    if (score >= 60) return 'D' ;
    return 'F' ;
} 
void showresult(int score, char grade) {
    cout << "Score: " << score 
    << " Grade: " << grade << endl ;
}