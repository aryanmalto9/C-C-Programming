// Create an array where value of array is 100, and ask user to give the array size and change the value after asking.

#include <iostream>

using namespace std;
int main()
{
    int arr[100];
    int size;

    cout << "Enter how much values you want to enter :"; // Asking Array size from the usre
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        cout << "Enter a value at " << i << " : "; // Asking the value
        cin >> arr[i];
    }

    int position, value;

    cout << "Enter position :\n ";
    cin >> position;

    cout << "Enter value :\n ";
    cin >> value;

    for (int i = size; i < position + 1; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[position] = value;

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ", ";
    }

    return 0;
}