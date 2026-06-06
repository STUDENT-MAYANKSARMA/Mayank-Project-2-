#include <iostream>
#include <vector>
using namespace std;
void optimal(vector<int> a)
{
    int n = a.size();
    int count0 = 0, count1 = 0, count2 = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            count0++;
        }
        else if (a[i] == 1)
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }
    int ndx = 0;
    for (int i = 0; i < count0; i++)
    {
        a[ndx] = 0;
        ndx++;
    }
    for (int i = 0; i < count1; i++)
    {
        a[ndx] = 1;
        ndx++;
    }
    for (int i = 0; i < count2; i++)
    {
        a[ndx] = 2;
        ndx++;
    }
}
int main()
{
    vector<int> arr = {0,0,2,1,1,2};
    optimal(arr);
    for (int i=0;i<arr.size();i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}