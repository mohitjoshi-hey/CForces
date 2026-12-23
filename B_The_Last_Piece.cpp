#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;
        reverse(s.begin(), s.end());

        long long curr_chocolate = 1;
        bool poss = true;
        for(char c: s){
            if(c == 'L' && curr_chocolate == 1){
                poss = false;
                break;
            }

            if(c == 'L'){
                curr_chocolate += 1;
            }
            else{
                curr_chocolate += curr_chocolate + 1;
            }
        }
        
        cout << (poss ? curr_chocolate : -1) << endl;
    }
}