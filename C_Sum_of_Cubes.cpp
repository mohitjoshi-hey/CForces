#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long x;
        cin >> x;

        long long k = cbrt(x);
        k++;

        bool found = false;

        for(int i = 1; i <= k; i++){
            // for(int j = 1; j <= k; j++){
            //     if(1LL*i*i*i == x - 1LL*j*j*j){
            //         cout << "YES\n";
            //         found = true;
            //         break;
            //     }
            // }
            // if(found){
            //     break;
            // }
            // long long end = cbrt(x - i * i * i) + 1;
            // long long start = 1;
            // while(start <= end){
            //     long long mid = (start + end) / 2;
            //     if(mid)
            // }

            long long diff = x - 1LL*i * i * i;
            long long d = round(cbrt(diff));
            if(d > 0 && 1LL*d * d * d == diff){
                found = true;
                break;
            }
        }

        if(!found){
            cout << "NO\n";
        }
        else{
            cout << "YES\n";
        }
    }
}