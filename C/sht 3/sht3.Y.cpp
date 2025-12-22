#include <iostream>
using namespace std;
int main() {
    int N, Q;
    cin >> N >> Q;
    long long A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    long long prefix[N + 1] = {0};
    for (int i = 1; i <= N; i++) {
        prefix[i] = prefix[i - 1] + A[i - 1];
    }
    for (int q = 0; q < Q; q++) {
        int L, R;
        cin >> L >> R;
        long long sum = prefix[R] - prefix[L - 1];
        cout << sum << endl;
    }

    return 0;
}
