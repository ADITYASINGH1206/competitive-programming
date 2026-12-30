#include <bits/stdc++.h>
using namespace std;

vector<string> permute(string a,string b,string c){
    vector<string> res;
    res.push_back(a+b+c);
    res.push_back(a+c+b);
    res.push_back(b+a+c);
    res.push_back(b+c+a);
    res.push_back(c+b+a);
    res.push_back(c+a+b);
    
    return res;
}
void clear(string&x){
    string res = "";
    for (char &c : x) c = tolower(c);
    for (int i = 0;i<x.size();i++) {
        if(x[i] == ';' || x[i] == '_' || x[i] == '-'){
            continue;
        }
        else{
            res += x[i];
        }
    }
    x = res;

}
void solve() {
    string x,y,z;
    cin>>x>>y>>z;
    clear(x),clear(y),clear(z);
    vector<string> p = permute(x,y,z);
    int n;
    cin>>n;
    for (int i = 0; i < n; i++) {
        string t;
        cin >> t;
        clear(t);
        bool correct = false;
        for (int j = 0; j < 6; j++) {
            if (t == p[j]) {
                correct = true;
                break;
            }
        }
        if (!correct) cout << "WA\n";
        else cout << "ACC\n";
}


 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}