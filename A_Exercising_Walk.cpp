#include <iostream>
using namespace std;
int main()
{
    int t, a, b, c, d, x, y, x1, y1, x2, y2;
    for (cin >> t; t--;)
    {
        cin >> a >> b >> c >> d >> x >> y >> x1 >> y1 >> x2 >> y2;
        x += b - a, y += d - c;
        if (x >= x1 && x <= x2 && y >= y1 && y <= y2 && (x2 > x1 || a + b == 0) && (y2 - y1 || c + d == 0))
            puts("YES");
        else
            puts("NO");
    }
}
