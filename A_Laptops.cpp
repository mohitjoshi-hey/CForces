#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;
        v[i].first = a;
        v[i].second = b;
    }

    sort(v.begin(), v.end());

    int min_price = v[0].first;
    int max_val = v[0].second;

    bool alex_t = false;
    for (int i = 1; i < n; i++){
        if (v[i].first > min_price && v[i].second < max_val){
            alex_t = true;
            break;
        }
        else{
            min_price = v[i].first;
            max_val = v[i].second;
        }
    }

    if (alex_t)
    {
        cout << "Happy Alex\n";
    }
    else
    {
        cout << "Poor Alex\n";
    }
}