#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];

    int oddCount = 0;
    int evenCount = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            oddCount++;
        }
        else
        {
            evenCount++;
        }
    }

    cout << oddCount << "\n" << evenCount << endl;

    for (int i = 0; i < n; i++)
    {
        if (oddCount == evenCount)
        {
            break;
        }
        else
        {
            {
                // logic
                if (oddCount > evenCount)
                {
                    // change odd number to even number until oddCount == evenCount
                    if (a[i] % 2 != 0)
                    {
                        a[i]++;
                        count++;
                        evenCount++;
                        oddCount--;
                    }
                }
                else
                {
                    // change even number to odd number until oddCount == evenCount
                    a[i]++;
                    count++;
                    oddCount++;
                    evenCount--;
                }
            }
        }
    }

    cout << count << " " << endl;

    for(int i=0;i<n;i++){
       cout << a[i] << " ";
    }

    return 0;
}