#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ldb = long double;
using ull = unsigned long long;
#define int long long

const ll N = 100100;
ll MOD = 1e9 + 7;


int res(int x, int A, int b, int c) {
    return x + A * (x * x + b * x + c);
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cout << fixed << setprecision(8);


    for (int A = -10;A<10;++A) {
        for (int b = -10;b<10;++b) {
            for (int c = -10;c<10;++c) {
                if (res(1, A, b, c) <= 0 && res(2, A, b, c) > 0 && res(3, A, b, c)<=0) {
                    cout<< A<< " " << b<< " " << c<< endl;
                }
            }
        }
    }
}
