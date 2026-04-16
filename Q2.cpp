#include<iostream>
using namespace std;

int main()
{
    int n, i;
    cout << "Enter number of students: ";
    cin >> n;

    int marks[n];   // array
    int total = 0;

    // Input marks
    for(i = 0; i < n; i++)
    {
        cout << "Enter mark " << i+1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    // Explicit type conversion
    float average = (float)total / n;

    cout << "Total Marks = " << total << endl;
    cout << "Average = " << average << endl;

    // Grade calculation
    if(average >= 80)
        cout << "Grade: A";
    else if(average >= 60)
        cout << "Grade: B";
    else if(average >= 40)
        cout << "Grade: C";
    else
        cout << "Grade: Fail";

    return 0;
}