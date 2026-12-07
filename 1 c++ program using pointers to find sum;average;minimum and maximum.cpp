#include <iostream>
using namespace std;

int main()
{
    int numbers[5];
    int sum = 0;
    int maximum, minimum;
    double average;

    int *ptr = numbers;

    cout << "Enter five numbers:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> *(ptr + i);
    }

    maximum = *ptr;
    minimum = *ptr;

    for (int i = 0; i < 5; i++)
    {
        sum = sum + *(ptr + i);

        if (*(ptr + i) > maximum)
        {
            maximum = *(ptr + i);
        }

        if (*(ptr + i) < minimum)
        {
            minimum = *(ptr + i);
        }
    }

    average = static_cast<double>(sum) / 5;

    cout << "\nSum = " << sum << endl;
    cout << "Average = " << average << endl;
    cout << "Maximum = " << maximum << endl;
    cout << "Minimum = " << minimum << endl;

    return 0;
}
