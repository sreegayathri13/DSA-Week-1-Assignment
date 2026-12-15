
#include <iostream>
using namespace std;

int main()
{
    int n, marks[100];
    int sum = 0;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter student marks: ";

    for(int i = 0; i < n; i++)
    {
        cin >> marks[i];
        sum += marks[i];
    }

    // Bubble Sort in descending order

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(marks[j] < marks[j + 1])
            {
                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }

    cout << "\nTop 3 Marks: ";

    for(int i = 0; i < n && i < 3; i++)
    {
        cout << marks[i] << " ";
    }

    double average = (double)sum / n;

    cout << "\nAverage Score: " << average;

    return 0;
}
