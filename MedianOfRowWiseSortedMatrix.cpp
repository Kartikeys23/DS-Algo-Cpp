#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int countSmallEqual(vector<vector<int>> &matrix, int n, int m, int x)
{
    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        cnt += upper_bound(matrix[i].begin(), matrix[i].end(), x) - matrix[i].begin();
    }

    return cnt;
}

int median(vector<vector<int>> &matrix, int n, int m)
{
    int low = INT_MAX;
    int high = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        low = min(low, matrix[i][0]);
        high = max(high, matrix[i][m - 1]);
    }

    int required = (n * m) / 2;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        int smallEqual = countSmallEqual(matrix, n, m, mid);

        if (smallEqual <= required)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return low;
}

int main()
{
    int n, m;

    cout << "Enter the number of rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));

    cout << "Enter the matrix elements:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> matrix[i][j];
        }
    }

    int ans = median(matrix, n, m);

    cout << "Median = " << ans << endl;

    return 0;
}