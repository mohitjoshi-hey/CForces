#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<long long> v(n);
        for(int i = 0; i < n; i++){
            cin >> v[i];
        }

        long long k = *max_element(v.begin(), v.end());

        if(k == v[n - 1] || k == v[0]){
            k--;
        }
        else{
            k -= 2;
        }

        cout << k << endl;
    }
}