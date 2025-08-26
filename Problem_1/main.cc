#include "bits/stdc++.h"

static const auto speedup = []()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    return 0;
}();

void offline()
{
#ifndef ONLINE_JUDGE

    FILE *fin = nullptr;
    FILE *fout = nullptr;
    freopen_s(&fin, "input.txt", "r", stdin);
    freopen_s(&fout, "output.txt", "w", stdout);

#endif
}

int main()
{
    offline();

    int _n, _m;
    cin >> _n;
    cin >> _m;
    cin.get();

    for (int i = 0; i < _n * _m; i += _m)
    {
        std::cout << "Test\n";
    }

    return 0;
}