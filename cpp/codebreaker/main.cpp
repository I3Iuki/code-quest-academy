#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int cases = 0;
    cin >> cases;
    cin.ignore(1000, '\n');
    for (int _ = 0; _ < cases; ++_)
    {

        map<char, int> freq;

        for (int i = 0; i < 26; ++i)
            freq[static_cast<char>(65 + i)] = 0;

        int n;
        cin >> n;
        cin.ignore(1000, '\n');

        int length = 0;

        for (int i = 0; i < n; ++i)
        {
            string s;
            getline(cin, s);

            for (const char &x : s)
            {
                char c = static_cast<unsigned char>(x);
                if (isalpha(c))
                {
                    length++;
                    c = toupper(c);

                    freq[c]++;
                }
            }
        }

        for (const auto &[first, second] : freq)
        {
            cout << first << ": " << fixed << setprecision(2) << (second / static_cast<double>(length)) * 100 << "%" << '\n';
        }
    }

    // REMEMBER TO CLEAN UP OUTPUT FOR SUBMISSION!!!
    return 0;
}