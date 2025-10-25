#include <iostream>
#include <iomanip>

using namespace std;

void create(int* arr, int SIZE, int MIN, int MAX)
{
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = MIN + i;
    }
}

void print(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
}

bool swap_elements(int* arr, int SIZE)
{
    if (SIZE < 2 || SIZE % 2 != 0) {
        return false;
    }

    for (int i = 0; i < SIZE; i += 2) {
        int temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
    }
    return true;
}

int main()
{
    int MIN, MAX, SIZE;

    cout << "Enter array size (SIZE = 2n, must be even): ";
    cin >> SIZE;
    cout << "Enter minimum value for elements (MIN): ";
    cin >> MIN;
    cout << "Enter maximum value for elements (MAX): ";
    cin >> MAX;
    cout << endl;

    int* arr = new int[SIZE];
    create(arr, SIZE, MIN, MAX);

    cout << "Initial array (" << SIZE << " elements): " << endl;
    print(arr, SIZE);
  
    cout << endl;

    bool was_modified = swap_elements(arr, SIZE);

    if (was_modified) {
        cout << "Modified array: " << endl;
        print(arr, SIZE);
    }
    else {
        cout << "Array was not modified (size error)." << endl;
    }

    delete[] arr;

    return 0;
}