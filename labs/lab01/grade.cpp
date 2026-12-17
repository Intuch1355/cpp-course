#include <iostream>
#include <string>
using namespace std;

int main() {
  int score;
  string grade;

  cout << "Enter score end with 0: ";
  cin >> score;

  while (score != 0) {
    if (score >= 80) {
      grade = "A";
    } else if (score >= 75) {
      grade = "B+";
    } else if (score >= 70) {
      grade = "B";
    } else if (score >= 65) {
      grade = "C+";
    } else if (score >= 60) {
      grade = "C";
    } else if (score >= 55) {
      grade = "D+";
    } else if (score >= 50) {
      grade = "D";
    } else {
      grade = "F";
    }

    cout << "score = " << score << ", grade = " << grade << "\n";

    cout << "Enter score end with 0: ";
    cin >> score;
  }

  cout << "Goodbye";
  return 0;
}
