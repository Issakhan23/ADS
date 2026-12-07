#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(n, 0));
    vector<int> d(n, -1);
    queue<int> q;

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        a[u][v] = 1;
        a[v][u] = 1;
    }

    d[0] = 0;
    q.push(0);

    while (!q.empty()) {
        int i = q.front();
        q.pop();
        for (int j = 0; j < n; ++j) {
            if (d[j] == -1 && a[i][j] != a[0][n-1]) {
                d[j] = d[i] + 1;
                q.push(j);
            }
        }
    }
    cout << d[n-1] << endl;

    return 0;
}