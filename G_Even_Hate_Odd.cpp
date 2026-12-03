#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int oddCount = 0;
        int evenCount = 0;
        int count = 0;

        if (n % 2 == 0)
        {
            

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

            // cout << oddCount << " "<< evenCount << endl;
            if (oddCount != evenCount)
            {
                for (int i = 0; i < n; i++)
                {
                    if (oddCount == evenCount)
                    {
                        break;
                    }

                    if (oddCount > evenCount)
                    {
                        if (a[i] % 2 != 0)
                        {
                            a[i]++;
                            count++;
                            evenCount++;
                            oddCount--;
                        }
                    }

                    if (evenCount > oddCount)
                    {
                        if (a[i] % 2 == 0)
                        {
                            a[i]++;
                            count++;
                            oddCount++;
                            evenCount--;
                        }
                    }
                }
            }

            cout << count << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}