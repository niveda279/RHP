#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
#include <string>
using namespace std;
void solve() {
    int R, C;
    if (!(cin >> R >> C)) return;
    vector<vector<char>> g(R, vector<char>(C));
    vector<vector<bool>> visited(R, vector<bool>(C, false));
    queue<tuple<int, int, int>> q; 
    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {
            string s;
            cin >> s;
            g[r][c] = s[0];
            if (g[r][c] == 'R') {
                q.push(make_tuple(r, c, 0));
                visited[r][c] = true;
            }
        }
    }
    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};
    while (!q.empty()) {
        auto [r, c, dist] = q.front();
        q.pop();
        if (g[r][c] == 'C') {
            cout << dist << "\n";
            return;
        }
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            if (visited[nr][nc] || g[nr][nc] == '1') continue;
            visited[nr][nc] = true;
            q.push(make_tuple(nr, nc, dist + 1));
        }
    }
    cout << -1 << "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}