
#include <iostream>
using namespace std;

int main() {
    int marks1, marks2, marks3;
    int total;
    float average;

    cout << "Enter marks of subject 1: ";
    cin >> marks1;

    cout << "Enter marks of subject 2: ";
    cin >> marks2;

    cout << "Enter marks of subject 3: ";
    cin >> marks3;

    total = marks1 + marks2 + marks3;
    average = total / 3.0;

    cout << "Total Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;
    cout << "Marks calculator completed" << endl;
    cout << "Good luck with your studies" << endl;

    return 0;
}
