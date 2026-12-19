#include <bits/stdc++.h>

using namespace std;

vector<string> colors = {
    "",
    "red",
    "red-violet",
    "violet",
    "blue-violet",
    "blue",
    "blue-green",
    "green",
    "yellow-green",
    "yellow",
    "yellow-orange",
    "orange",
    "red-orange"};

map<string, int> indexes;

void solve()
{
    string line;
    cin >> line;

    if (
        line == "red" ||
        line == "blue" ||
        line == "yellow")
    {
        cout << "No colors need to be mixed to make " << line << '.' << '\n';
        return;
    }

    auto it = find(line.begin(), line.end(), '-');
    string a, b;

    if (it != line.end())
    {
        a = line.substr(0, distance(line.begin(), it));
        b = line.substr(distance(line.begin(), it) + 1);
    }
    else
    {
        a = line;
    }

    if (a == "violet" || b == "violet")
    {
        a = "blue";
        b = "red";
    }
    else if (a == "green" || b == "green")
    {
        a = "blue";
        b = "yellow";
    }
    else
    {
        a = "red";
        b = "yellow";
    }

    if (b < a)
        swap(b, a);

    cout << "In order to make " << line << ", " << a << " and " << b << " must be mixed." << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // freopen("problem.in", {"r", stdin);
    // freopen("problem.out", {"w", stdout);

    for (int i = 1; i < colors.size(); ++i)
        indexes[colors[i]] = i;

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}