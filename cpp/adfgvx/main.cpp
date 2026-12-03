#include <bits/stdc++.h>
#include <map>
#include <cmath>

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
        map<char, int> adfgvx = {
            {'A', 0},
            {'D', 1},
            {'F', 2},
            {'G', 3},
            {'V', 4},
            {'X', 5},
        };

        vector<string> grid;
        string key;
        string s;

        for (int i = 0; i < 6; ++i)
        {
            string temp;
            cin >> temp;
            grid.push_back(temp);
        }
        cin >> key >> s;

        map<char, int> thing;

        for (int i = 0; i < key.size(); ++i)
        {
            thing[key[i]] = floor(s.size() / key.size());
        }
        for (int i = 0; i < s.size() % key.size(); ++i)
        {
            thing[key[i]]++;
        }

        map<char, vector<char>> sorted;

        int counter = 0;

        while (counter < s.size())
        {
            for (const auto &[first, second] : thing)
            {
                if (sorted[first].size() == thing[first] || counter == s.size())
                    continue;
                sorted[first].push_back(s[counter]);
                counter++;
            }
        }

        string result = "";

        for (int i = 0; i < s.size(); i += 2)
        {
            char key_letter_a = key[i % key.size()];
            char key_letter_b = key[(i + 1) % key.size()];
            char row_a = ceil(i / key.size());
            char row_b = ceil((i + 1) / key.size());
            int x = adfgvx[sorted[key_letter_a][row_a]];
            int y = adfgvx[sorted[key_letter_b][row_b]];

            result += grid[x][y];
        }

        cout << result << '\n';
    }

    // REMEMBER TO CLEAN UP OUTPUT FOR SUBMISSION!!!
    return 0;
}