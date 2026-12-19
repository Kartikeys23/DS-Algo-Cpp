#include <iostream>
using namespace std;

int main()
{
    string name;
    cout << "Enter your Name: " << endl;
    getline(cin, name);
    int start = 0, end = name.size() - 1;
    while (start < end)
    {
        swap(name[start], name[end]);
        start++;
        end--;
    }
    cout << "Reverse name is: " << name<<endl;

    int size=0;
    while(name[size]!='\0')
    {
        size++;
    }
    cout<<"The length of the string is: "<<size<<endl;
    return 0;
}