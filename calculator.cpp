#include <iostream>
#include <iomanip>
using namespace std;

// Function to convert grade into grade points
double getGradePoint(string grade)
{
    if (grade == "A+") return 10;
    else if (grade == "A") return 9;
    else if (grade == "B+") return 8;
    else if (grade == "B") return 7;
    else if (grade == "C") return 6;
    else if (grade == "D") return 5;
    else if (grade == "F") return 0;
    else return -1;
}

int main()
{
    int n;

    cout << "******** NIET SGPA/CGPA Calculator ********\n";
    cout << "Enter Number of Subjects: ";
    cin >> n;

    string subject[50];
    string grade[50];
    int credit[50];

    double totalGradePoints = 0;
    int totalCredits = 0;

    cout << "\nEnter Subject Details\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nSubject " << i + 1 << endl;

        cout << "Subject Name: ";
        cin.ignore();
        getline(cin, subject[i]);

        cout << "Grade (A+, A, B+, B, C, D, F): ";
        cin >> grade[i];

        cout << "Credit: ";
        cin >> credit[i];

        double gp = getGradePoint(grade[i]);

        if (gp == -1)
        {
            cout << "Invalid Grade! Enter Again.\n";
            i--;
            continue;
        }

        totalGradePoints += gp * credit[i];
        totalCredits += credit[i];
    }

    double sgpa = totalGradePoints / totalCredits;

    cout << "\n\n=========== RESULT ===========\n";
    cout << left << setw(35) << "Subject"
         << setw(10) << "Grade"
         << setw(10) << "Credit" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(35) << subject[i]
             << setw(10) << grade[i]
             << setw(10) << credit[i] << endl;
    }

    cout << "\nTotal Credits      : " << totalCredits;
    cout << "\nTotal Grade Points : " << totalGradePoints;
    cout << "\nSGPA               : " << fixed << setprecision(2) << sgpa;
    cout << "\nCGPA               : " << fixed << setprecision(2) << sgpa;

    return 0;
}