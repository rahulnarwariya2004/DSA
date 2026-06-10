#include <bits/stdc++.h>
using namespace std;

int get_min_score(int N, vector<int> A) {
    long long ans = 0;

    for (int i = 0; i < N - 1; i++) {
        if (A[i] < A[i + 1]) {
            ans += (long long)(A[i + 1] - A[i]);
        }
    }

    return (int)ans;
}

int main() {
    int N;
    cin >> N;
    vector<int> A(N);

    for (int i = 0; i < N; i++) cin >> A[i];

    cout << get_min_score(N, A) << endl;
    return 0;
}