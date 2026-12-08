// GPA Calculator
// Reads course grades and credit hours, then prints the semester GPA on a 4.0 scale.

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Converts a letter grade to grade points on the 4.0 scale.
double gradeToPoints(const string &letter) {
    if (letter == "A"  || letter == "a")  return 4.0;
    if (letter == "A-" || letter == "a-") return 3.7;
    if (letter == "B+" || letter == "b+") return 3.3;
    if (letter == "B"  || letter == "b")  return 3.0;
    if (letter == "B-" || letter == "b-") return 2.7;
    if (letter == "C+" || letter == "c+") return 2.3;
    if (letter == "C"  || letter == "c")  return 2.0;
    if (letter == "C-" || letter == "c-") return 1.7;
    if (letter == "D+" || letter == "d+") return 1.3;
    if (letter == "D"  || letter == "d")  return 1.0;
    if (letter == "F"  || letter == "f")  return 0.0;
    return -1.0; // not a valid grade
}

int main() {
    int courses = 0;
    cout << "GPA Calculator\n";
    cout << "How many courses? ";
    cin >> courses;

    if (courses <= 0) {
        cout << "No courses entered.\n";
        return 0;
    }

    double totalPoints = 0.0;
    int totalCredits = 0;

    for (int i = 0; i < courses; i++) {
        string grade;
        int credits = 0;

        cout << "\nCourse " << (i + 1) << "\n";

        cout << "  Grade (A, A-, B+, B, ... F): ";
        cin >> grade;

        double points = gradeToPoints(grade);
        if (points < 0) {
            cout << "  That is not a valid grade, try again.\n";
            i--;
            continue;
        }

        cout << "  Credit hours: ";
        cin >> credits;
        if (credits <= 0) {
            cout << "  That is not a valid number of credit hours, try again.\n";
            i--;
            continue;
        }

        totalPoints += points * credits;
        totalCredits += credits;
    }

    if (totalCredits == 0) {
        cout << "No valid credit hours entered.\n";
        return 0;
    }

    double gpa = totalPoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\nTotal credit hours: " << totalCredits << "\n";
    cout << "Semester GPA: " << gpa << "\n";

    return 0;
}
