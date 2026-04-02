#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {11, 2, 13, 4, 5};
    int n = 5;

    int result[5];
    int k = 0;

    int max_leader = arr[n - 1];
    result[k++] = max_leader;

    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[i] > max_leader)
        {
            max_leader = arr[i];
            result[k++] = max_leader;
        }
    }

    result[k++] = arr[0];

    cout << "Result :- ";
    for (int i = 0; i < k; i++)
    {
        cout << result[i] << " ";
    }
}