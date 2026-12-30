#include <bits/stdc++.h>
using namespace std;

bool check(int x) 
{
    int digits = 0; 
    int zeroes = 0; 
    while (x){
        if (x % 10 == 0) 
            zeroes++;
        digits++;
        x /= 10;
    }
    return zeroes == digits - 1;
}
int main(){
    vector<int> round_numbers;
    for (int i = 1; i <= 999999; i++) {
        if (check(i)) 
            round_numbers.push_back(i);
    }

    int t; 
    cin >> t;
    while (t--) 
    {
        int n; 
        cin >> n;

        int answer = 0; 
        for (int i = 0; i < round_numbers.size(); i++) 
        {
            if (round_numbers[i] <= n) 
                answer++; 
            else
                break; 
        }
        cout << answer << endl; 
    }
    return 0;
}
