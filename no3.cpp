#include <iostream>
#include <vector>
using namespace std;

vector<int> anak[2005];
int maxDepth = 0;

void dfs(int node, int depth) {
    maxDepth = max(maxDepth, depth);
    for (int child : anak[node]) {
        dfs(child, depth + 1);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> manager(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> manager[i];
        if (manager[i] != -1) {
            anak[manager[i]].push_back(i);
        }
    }

    for (int i = 1; i <= n; i++) {
        if (manager[i] == -1) {
            dfs(i, 1);
        }
    }

    cout << maxDepth << endl;
    return 0;
}