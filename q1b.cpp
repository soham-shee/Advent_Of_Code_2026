/*
Author : tpibn
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;
const int inf = 1e18;

void solve(){
    vector<string> v;
    int pointer = 50, ans = 0, m=100;
    string temp;
    while(getline(cin, temp)){
        if (temp.empty()) break;
        char dir = temp[0];
        int x = stoi(temp.substr(1));
        int div = x/m;
        int rem = x%m;
        ans+=div;
        if (dir == 'L'){
            int temp=pointer%m;
            if (temp==0) temp=m;
            if (rem>=temp) ans++;
            pointer=(pointer-rem+m)%m;
        }
        else if (dir == 'R'){
            int temp=(m-pointer)%m;
            if (temp==0) temp=m;
            if (rem>=temp) ans++;
            pointer=(pointer+rem)%m;
        }
        // if (pointer == 0) ans++;

    }
    cout << ans;
}

#undef int
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    //freopen("input.in", "r", stdin);
    //freopen("output.out", "w", stdout);
    int t;
    // cin>>t;
    t=1;
    while(t--) solve();
}
