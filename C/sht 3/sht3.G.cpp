#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    int count = 0;
    for (int i = 0; i < N / 2; i++) {
        if (A[i] == A[N - i - 1]) {
            count++; }
    }
    if (count == N / 2)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}

