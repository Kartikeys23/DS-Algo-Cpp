#include <iostream>
using namespace std;
//The Time Complexity is log2N 
int findPeakElement(vector<int> &arr)
{
    int n = arr.size();
    if (n == 1)
    {
        return 0;
    }
    if (arr[0] > arr[1])
    {
        return 0;
    }
    if (arr[n - 1] > arr[n - 2])
    {
        return -1;
    }
    int low = 1, high = n - 2;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
        {
            return mid;
        }
        else if (arr[mid] > arr[mid - 1])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int n;
    cout << "Enter the lenght of the array: " << endl;
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the array element: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int result = findPeakElement(arr);
    cout << "The Peak Element Index is: " << result << endl;
    return 0;
}