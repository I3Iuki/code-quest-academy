#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<char, int> caps;
    vector<char> lower(26, '.');

    for (int i = 1; i <= 26; ++i)
    {
        caps[static_cast<char>(64 + i)] = i - 1;
        lower[i - 1] = static_cast<char>(i + 96);
    }

    int cases = 0;
    cin >> cases;

    cin.ignore(1000, '\n');
    for (int _ = 0; _ < cases; ++_)
    {

        string s;
        vector<int> shifts;
        vector<bool> directions;

        getline(cin, s);

        string temp;
        int tempi;

        stringstream ss;
        getline(cin, temp);
        ss << temp;

        while (ss >> tempi)
            shifts.push_back(tempi);

        ss.str("");
        ss.clear();

        getline(cin, temp);
        ss << temp;

        while (ss >> tempi)
            directions.push_back(static_cast<bool>(tempi));

        string result = "";

        int thing = 0;

        for (int i = 0; i < s.size(); ++i)
        {
            char cur = s[i];
            if (!isalpha(cur))
            {
                result += cur;
                continue;
            }

            int index = caps[cur];
            int shift = shifts[(thing % shifts.size())];
            int direction = 1 - (2 * static_cast<int>(directions[thing % directions.size()]));

            index += shift * direction;
            if (index < 0) index += 26;
            index %= 26;
            // if (!directions[direction])
            //     index++;q
            result += lower[index];
            thing++;
        }

        cout << result << '\n';
    }

    // D Y A !   E Z P ?
    // 1 2 1 2 1 2 1 2 1
    // 1 0 0 1 0 0 1 0 0

    // REMEMBER TO CLEAN UP OUTPUT FOR SUBMISSION!!!
    return 0;
}