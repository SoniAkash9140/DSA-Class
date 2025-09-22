#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, K;
    if (!(cin >> N >> M >> K)) return 0;

    // basic validation
    if (K < 0 || K > M) {
        cerr << "Invalid K (should satisfy 0 <= K <= M)\n";
        return 0;
    }

    vector<vector<int>> mat(N, vector<int>(M));
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < M; ++j)
            cin >> mat[i][j];

    // swap last K of row i with first K of row N-1-i
    for (int i = 0; i < N/2; ++i) {
        int r1 = i;
        int r2 = N - 1 - i;
        for (int j = 0; j < K; ++j) {
            swap(mat[r1][M - K + j], mat[r2][j]);
        }
    }

    // print result
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            cout << mat[i][j] << " ";
        }
        cout << '\n';
    }
    return 0;
}
