#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long s;
        int n;
        cin >> n >> s;

        vector<long long> v(n, 0);

        bool poss = true;
        if (n != 1)
        {
            for (int i = 0; i < n - 1; i++){
                v[i] = (i + 1);
            }
            v[n - 1] = s - ((n - 1) * (n) / 2);

            if (v[n - 1] <= v[n - 2])
            {
                poss = false;
            }

            long long mod = (v[n - 1] - v[n - 2]) % n;
            long long diff = ((v[n - 1] - v[n - 2]) / n);

            if(mod == 0 && diff > 0){
                diff--;
            }

            for (int i = 0; i < n - 1; i++)
            {
                v[i] += diff;
            }
            v[n - 1] -= diff * (n - 1);

            diff = v[n - 1] - v[n - 2] - 2;
            for(int i = n - 1 - diff; i < n - 1; i++){
                v[i]++;
            }
            while(diff > 0){
                v[n - 1]--;
                diff--;
            }
        }
        else{
            v[0] = s;
        }

        if (poss)
        {
            for (long long x : v)
            {
                cout << x << " ";
            }
        }
        else
        {
            cout << -1;
        }
        cout << "\n";
    }
}