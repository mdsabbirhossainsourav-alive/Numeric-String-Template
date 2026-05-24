#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0; i<n; i++) 
        {
            cin >> a[i];
        }
        int m;
        cin >> m;
        for(int i=0; i<m; i++)   
        {
            string s;
            cin >> s;
            if(s.size() != n) 
            {
                cout << "NO" << endl;
                continue;
            }
            map<int,int> mp;
            map<char,int> mp2;
            bool ok = true;
            for(int j=0; j<n; j++) 
            {
                if(!mp.count(a[j]))
                {
                    mp[a[j]] = j;
                }
                if(!mp2.count(s[j]))
                {
                    mp2[s[j]] = j;
                }
                if(mp[a[j]] != mp2[s[j]]) 
                {
                    ok = false;
                    break;
                }
            }
            if(ok)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}