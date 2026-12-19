#include <iostream>
using namespace std;

int findKRotation(vector<int> &arr)
{
    int low = 0;
    int high = arr.size() - 1;
    int ans = INT_MAX;
    int index = -1;
    while (low <= high)
    {
        if (arr[low] <= arr[high])
        {
            if (arr[low] < ans)
            {
                ans = arr[low];
                index = low;
            }
            break;
        }
        int mid = (low + high) / 2;
        if (arr[low] <= arr[mid])
        {
            if (arr[low] < ans)
            {
                ans = arr[low];
                index = low;
            }
            low = mid + 1;
        }
        else
        {
            if (arr[mid] < ans)
            {
                ans = arr[mid];
                index = mid;
            }
            high = mid - 1;
        }
    }
    return index;
}

int main()
{
    int n;
    cout << "Enter the length of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int result = findKRotation(arr);
    cout << "Number of rotations = " << result << endl;
    return 0;
}