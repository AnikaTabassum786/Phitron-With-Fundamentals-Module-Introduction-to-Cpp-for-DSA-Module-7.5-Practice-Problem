#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];

    int oddCount=0;
    int evenCount=0;
    

     for(int i=0;i<n;i++){
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        for (int i = 0; i < n; i++)
        {
            if(a[i]%2 !=0){
                oddCount++;
            }
            else{
               evenCount++;
            } 
        }
    }

    cout << oddCount << evenCount;

    
    return 0;
}