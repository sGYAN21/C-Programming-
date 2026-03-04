#include <iostream>
#include<algorithm>
#include<stdlib.h>
#include<valarray>
using namespace std;
int main()
{
    int n;
    cout << "Enter the value of n is :";
    cin >> n;
    int m = n;
    int p = m;
    int k=m;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << m;
            m--;
        }
        m = n;
        for (int j = n; j >= 2 * i - 1; j--)
        {
            cout << p;
        }
        p--;
        // for (int j = 0; j <= i; j++)
        // {
        //     cout<<k;
        // }

        cout << endl;
    }
    return 0;
}