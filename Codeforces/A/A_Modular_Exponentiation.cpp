#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m; 

    if (n >= 28)           cout << m << endl; 
    else{
        int ans = 1;                 
        for (int i = 1; i <= n; i++) 
            ans *= 2;

        cout << m % ans << endl; 
    }
    return 0;
}

