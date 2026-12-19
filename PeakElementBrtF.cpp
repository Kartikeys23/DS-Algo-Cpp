#include <iostream>
using namespace std;

int peakIndex(vector<int> arr)
{
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        if ((i == 0 || arr[i - 1] < arr[i]) && (i == n - 1 || arr[i + 1] < arr[i]))
        {
            return i;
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
    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int result = peakIndex(arr);
    cout << "The peak element index is: " << result << endl;
    return 0;
}