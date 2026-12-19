#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

vector<vector<int>> quadSum(int n, vector<int> &num)
{
    set<vector<int>> st;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                for (int m = k + 1; m < n; m++)
                {
                    if (num[i] + num[j] + num[k] + num[m] == 0)
                    {
                        vector<int> temp = {num[i], num[j], num[k], num[m]};
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }
                }
            }
        }
    }

    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

int main()
{
    int n;

    cout << "Enter the length of the Array: ";
    cin >> n;

    vector<int> num(n);

    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }

    vector<vector<int>> result = quadSum(n, num);

    cout << "Quadruplets are:\n";

    for (int i = 0; i < result.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < result[i].size(); j++)
        {
            cout << result[i][j] << " ";
        }
        cout << "]\n";
    }
    return 0;
}