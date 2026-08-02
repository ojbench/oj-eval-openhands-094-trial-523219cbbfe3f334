#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    if (!(cin >> m >> n)) return 0;
    vector<vector<int>> a(m, vector<int>(n));
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            cin >> a[i][j];

    vector<vector<int>> b(3 * m, vector<int>(3 * n, 0));

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int sumA = 0, sumB = 0, cntA = 0, cntB = 0;
            for (int x = 0; x < m; ++x) {
                for (int y = 0; y < n; ++y) {
                    int d = abs(x - i) + abs(y - j);
                    if (d == 1) {
                        sumA += a[x][y];
                        ++cntA;
                    } else if (d == 2) {
                        sumB += a[x][y];
                        ++cntB;
                    }
                }
            }
            for (int dx = 0; dx < 3; ++dx) {
                for (int dy = 0; dy < 3; ++dy) {
                    int r = 3 * i + dx;
                    int c = 3 * j + dy;
                    if (dx == 1 && dy == 1) {
                        b[r][c] = a[i][j];
                    } else if (cntA == 0) {
                        b[r][c] = sumB / cntB;
                    } else if (cntB == 0) {
                        b[r][c] = sumA / cntA;
                    } else {
                        b[r][c] = (int)floor((sumA / (double)cntA) * 0.8 + (sumB / (double)cntB) * 0.2);
                    }
                }
            }
        }
    }

    for (int i = 0; i < 3 * m; ++i) {
        for (int j = 0; j < 3 * n; ++j) {
            if (j) cout << ' ';
            cout << b[i][j];
        }
        cout << '\n';
    }
    return 0;
}
