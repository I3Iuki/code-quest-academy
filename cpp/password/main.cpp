#include<bits/stdc++.h>


using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int cases = 0;
    cin >> cases;
    cin.ignore(1000, '\n');
    for (int _ = 0; _ < cases; ++_) {

        string s;
        cin >> s;

        if (s.size() < 8) {
            cout << "INVALID" << '\n';
            continue;
        }
        
        bool upper = false;
        bool lower = false;
        bool num = false;
        bool nonalphanum = false;
        
        for (int i = 0; i < s.size(); ++i) {
            unsigned char c = static_cast<unsigned char>(s[i]);
            
            if (isalpha(c)) {
                if (isupper(c)) {
                    upper = true;
                } else {
                    lower = true;
                }
            } else if (isdigit(c)) {
                num = true;
            } else {
                nonalphanum = true;
            }
            
            if (i >= 2 && s[i] == s[i - 1] && s[i - 1] == s[i - 2]) {
                upper = false;
                lower = false;
                break;
            }
        }

        int a = static_cast<int>(upper);
        int b = static_cast<int>(lower);
        int c = static_cast<int>(num);
        int d = static_cast<int>(nonalphanum);
        
        if (a + b + c + d >= 3) {
            cout << "VALID" << '\n';
        } else {
            cout << "INVALID" << '\n';
        }
        
    }

    // REMEMBER TO CLEAN UP OUTPUT FOR SUBMISSION!!!
    return 0;
}