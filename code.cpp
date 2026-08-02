#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    if (!(cin >> m >> n)) return 0;
    vector<vector<int>> a(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) cin >> a[i][j];
    }

    int H = 3 * m, W = 3 * n;
    vector<vector<int>> b(H, vector<int>(W, 0));

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int x = 3 * i, y = 3 * j;
            b[x + 1][y + 1] = a[i][j];
            int sumA = 0, sumB = 0, cntA = 0, cntB = 0;
            for (int tx = 0; tx < m; ++tx) {
                for (int ty = 0; ty < n; ++ty) {
                    int dist = abs(tx - i) + abs(ty - j);
                    if (dist == 1) {
                        sumA += a[tx][ty];
                        ++cntA;
                    } else if (dist == 2) {
                        sumB += a[tx][ty];
                        ++cntB;
                    }
                }
            }
            for (int dx = 0; dx < 3; ++dx) {
                for (int dy = 0; dy < 3; ++dy) {
                    if (dx == 1 && dy == 1) continue;
                    int sx = x + dx, sy = y + dy;
                    double val = 0;
                    if (cntA == 0) val = (double)sumB / cntB;
                    else if (cntB == 0) val = (double)sumA / cntA;
                    else val = ((double)sumA / cntA) * 0.8 + ((double)sumB / cntB) * 0.2;
                    b[sx][sy] = (int)floor(val + 1e-9);
                }
            }
        }
    }

    for (int i = 0; i < H; ++i) {
        for (int j = 0; j < W; ++j) {
            if (j) cout << ' ';
            cout << b[i][j];
        }
        cout << '\n';
    }
    return 0;
}
