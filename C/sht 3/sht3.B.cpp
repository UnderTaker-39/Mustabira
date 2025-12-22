#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int pos = -1;
    long long X, num;
    long long A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i]; }
    cin >> X;
    for (int i = 0; i < N; i++) {
        if (A[i] == X) {
            pos = i;
            break;} }
    cout << pos << endl;
    return 0;
}
