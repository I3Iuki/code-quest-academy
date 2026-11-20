#include<bits/stdc++.h>


using namespace std;

int main() {
ios::sync_with_stdio(false);
cin.tie(nullptr);

    int cases = 0;
    cin >> cases;
    cin.ignore(1000, '\n');
    for (int _ = 0; _ < cases; ++_) {

        int cr, cg, cb, t, fr, fg, fb, br, bg, bb;
        cin >> cr >> cg >> cb >> t >> fr >> fg >> fb >> br >> bg >> bb;

        int dx, dy, dz;
        dx = pow(abs(cr - fr), 2.0);
        dy = pow(abs(cg - fg), 2.0);
        dz = pow(abs(cb - fb), 2.0);

        if (sqrt(dx + dy + dz) <= t) {
            cout << br << ' ' << bg << ' ' << bb << '\n';
        } else {
            cout << fr << ' ' << fg << ' ' << fb << '\n';
        }
    }

    // REMEMBER TO CLEAN UP OUTPUT FOR SUBMISSION!!!
    return 0;
}

// 3
// 0 176 80 30 12 184 90 132 101 76
// 
// 0 176 80 10 12 184 90 132 101 76
// 
// 0 176 80 30 100 95 93 147 113 87
// 