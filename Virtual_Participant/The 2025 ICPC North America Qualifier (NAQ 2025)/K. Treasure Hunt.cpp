#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int query(int x, int y)
{
    int res;
    cout << "? " << x << " " << y << endl;
    cin >> res;

    cout.flush();

    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (query(2, 2))
    {
        int ansx, ansy;

        if (query(1, 1))
            ansx = 1, ansy = 1;
        else if (query(1, 3))
            ansx = 1, ansy = 2;
        else if (query(3, 1))
            ansx = 2, ansy = 1;
        else
            ansx = 2, ansy = 2;

        cout << "! " << ansx << " " << ansy;
        return 0;
    }
    else if (query(4, 4))
    {
        int ansx, ansy;

        if (query(3, 3))
            ansx = 3, ansy = 3;
        else if (query(3, 5))
            ansx = 3, ansy = 4;
        else if (query(5, 3))
            ansx = 4, ansy = 3;
        else
            ansx = 4, ansy = 4;

        cout << "! " << ansx << " " << ansy;
        return 0;
    }
    else if (query(4, 2))
    {
        int ansx, ansy;

        if (query(4, 3))
        {
            if (query(3, 2))
                ansx = 3, ansy = 2;
            else
                ansx = 4, ansy = 2;
        }
        else
        {
            if (query(3, 2))
                ansx = 3, ansy = 1;
            else
                ansx = 4, ansy = 1;
        }

        cout << "! " << ansx << " " << ansy;
        return 0;
    }
    else
    {
        int ansx, ansy;

        if (query(2, 5))
        {
            if (query(1, 4))
                ansx = 1, ansy = 4;
            else
                ansx = 2, ansy = 4;
        }
        else
        {
            if (query(1, 4))
                ansx = 1, ansy = 3;
            else
                ansx = 2, ansy = 3;
        }

        cout << "! " << ansx << " " << ansy;
        return 0;
    }

    return 0;
}