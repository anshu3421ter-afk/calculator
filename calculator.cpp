#include <iostream>
using namespace std;

int main() {
    int NumOfCourses;
    cout <<"Enter the number of courses: ";
    cin>>NumOfCourses;

    string courseName[80];
    float grades[80];
    int creditHours[88];

    float totalGradePts = 0;
    int totalCredits = 0;

    for (int i = 0; i < NumOfCourses; i++) {
        cout<<"\nCourse #" << i + 1 << " name: ";
        cin>>courseName[i];

        cout<<"Enter grade (out of 10): ";
        cin >>grades[i];

        cout <<"Enter hours of credit: ";
        cin >>creditHours[i];

        totalGradePts+=grades[i] * creditHours[i];
        totalCredits+=creditHours[i];
    }

    float cgpa = totalGradePts/totalCredits;

    // Displaying our result
    cout <<"\n--- Result ---\n";
    cout <<"Course\tGrade\tCredit Hours\n";
    for (int i = 0; i < NumOfCourses; i++) {
        cout <<courseName[i] << "\t" << grades[i] << "\t" << creditHours[i] << endl;
    }

    cout <<"\nTotal Credits: "<< totalCredits << endl;
    cout <<"Final CGPA: "<< cgpa << endl;

    return 0;
}