#include <iostream>
using namespace std;

int main()
{
    int sales[5] = {20000, 25000, 15000, 30000, 40000};

    int *ptr = sales;
    int total = 0;

    for (int i = 0; i < 5; i++)
    {
        total += *(ptr + i);
    }

    double average = static_cast<double>(total) / 5;

    cout << "Total Sales = " << total << " RWF" << endl;
    cout << "Average Daily Sales = " << average << " RWF" << endl;

    return 0;
}
