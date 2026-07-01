#include <iostream>
#include <vector>
using namespace std;

vector<int> findAllIndices(int arr[], int size, int key)
{
    vector<int> indices;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            indices.push_back(i);
        }
    }

    return indices;
}

int main()
{
    // Test Case 1: Multiple Occurrences
    int arr1[] = {5, 2, 7, 2, 9, 2};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    vector<int> result1 = findAllIndices(arr1, size1, 2);

    cout << "Test Case 1: ";
    for (int index : result1)
    {
        cout << index << " ";
    }

    cout << endl;

    // Test Case 2: Key Not Present
    int arr2[] = {1, 3, 5, 7};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    vector<int> result2 = findAllIndices(arr2, size2, 10);

    cout << "Test Case 2: ";
    if (result2.empty())
        cout << "Key not found";

    cout << endl;

    // Test Case 3: Empty Array
    int size3 = 0;
    vector<int> result3 = findAllIndices(nullptr, size3, 5);

    cout << "Test Case 3: ";
    if (result3.empty())
        cout << "Array is empty or key not found";

    return 0;
}