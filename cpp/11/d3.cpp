#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int a, b, c;
};
bool cmp(Edge x, Edge y) {return x.c < y.c;}
vector<int> p, sz;

int findset(int i) {
    if (p[i] == i) {
        return i;
    } else {
        return p[i] = findset(p[i]);
    }
}

bool unite(int a, int b) {
    a = findset(a);
    b = findset(b);

    if (a == b) return false;
    if (sz[a] < sz[b]) swap(a, b);
    p[b] = a;
    sz[a] += sz[b];
    return true;
}

int main() {
    int n, ans = 0;
    cin >> n;
    vector<Edge> edges;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int x;
            cin >> x;
            if (i < j) edges.push_back({i, j, x});
        }
    }

    sort(edges.begin(), edges.end(), cmp);
    p.resize(n);
    sz.resize(n, 1);

    for (int i = 0; i < n; ++i) p[i] = i;
    for (int i = 0; i < edges.size(); ++i) {
        if (unite(edges[i].a, edges[i].b)) ans += edges[i].c;
    }
    cout << ans << endl;

    return 0;
}