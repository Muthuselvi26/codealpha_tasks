#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cctype>
using namespace std;

struct Course {
    string name;
    string grade;
    double credits;
    double points;
};

// Convert grade into grade points
double gradePoint(string g) {

    for (char &ch : g) {
        ch = toupper(ch);
    }

    if (g == "S")  return 10.0;
    if (g == "A+") return 9.0;
    if (g == "A")  return 8.0;
    if (g == "B+") return 7.0;
    if (g == "B")  return 6.5;
    if (g == "C+") return 6.0;
    if (g == "C")  return 5.0;
    if (g == "U")  return 0.0;

    return -1;
}

int main() {

    int semesters;

    cout << "===== CGPA CALCULATOR =====\n";

    cout << "Enter number of semesters: ";
    cin >> semesters;

    if (semesters <= 0) {
        cout << "Invalid number of semesters!\n";
        return 0;
    }

    double allCredits = 0;
    double allPoints = 0;

    for (int s = 1; s <= semesters; s++) {

        int n;

        cout << "\n===== Semester " << s << " =====\n";

        cout << "Enter number of courses: ";
        cin >> n;

        if (n <= 0) {
            cout << "Invalid number of courses!\n";
            return 0;
        }

        vector<Course> courses;

        double semCredits = 0;
        double semPoints = 0;

        for (int i = 1; i <= n; i++) {

            Course c;

            cout << "\nCourse " << i << " name: ";
            cin >> c.name;

            do {

                cout << "Enter Grade (S/A+/A/B+/B/C+/C/U): ";
                cin >> c.grade;

                c.points = gradePoint(c.grade);

                if (c.points < 0) {
                    cout << "Invalid grade! Try again.\n";
                }

            } while (c.points < 0);

            cout << "Enter Credit Hours: ";
            cin >> c.credits;

            if (c.credits <= 0) {
                cout << "Invalid credit hours!\n";
                return 0;
            }

            semCredits += c.credits;

            semPoints += c.points * c.credits;

            courses.push_back(c);
        }

        cout << fixed << setprecision(2);

        cout << "\nCourse       Grade   Credits   Points\n";

        for (auto &c : courses) {

            cout << left << setw(13) << c.name
                 << setw(8) << c.grade
                 << setw(10) << c.credits
                 << c.points * c.credits << "\n";
        }

        cout << "\nSemester " << s
             << " GPA: " << semPoints / semCredits << "\n";

        allCredits += semCredits;

        allPoints += semPoints;
    }

    cout << "\n================================\n";

    cout << "Total Credits      : " << allCredits << "\n";

    cout << "Total Grade Points : " << allPoints << "\n";

    cout << "Overall CGPA       : "
         << allPoints / allCredits << "\n";

    cout << "================================\n";

    return 0;
}