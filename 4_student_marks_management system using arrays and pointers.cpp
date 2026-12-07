#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int marks[SIZE];
    int total = 0;
    int highest, lowest;

    int *ptr = marks;

    cout << "STUDENT MARKS MANAGEMENT SYSTEM" << endl;
    cout << "Enter marks for five students:" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Student " << i + 1 << ": ";
        cin >> *(ptr + i);
    }

    highest = *ptr;
    lowest = *ptr;

    cout << "\nSTUDENT RESULTS" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Student " << i + 1
             << ": " << *(ptr + i) << endl;

        total += *(ptr + i);

        if (*(ptr + i) > highest)
        {
            highest = *(ptr + i);
        }

        if (*(ptr + i) < lowest)
        {
            lowest = *(ptr + i);
        }
    }

    double average = static_cast<double>(total) / SIZE;

    cout << "\nRESULT ANALYSIS" << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}
