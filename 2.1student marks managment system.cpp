#include <iostream>
using namespace std;

int main()
{
    int marks[5] = {70, 80, 65, 90, 95};

    int *ptr = marks;
    int total = 0;

    for (int i = 0; i < 5; i++)
    {
        total += *(ptr + i);
    }

    double average = static_cast<double>(total) / 5;

    cout << "Total Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;

    return 0;
}
