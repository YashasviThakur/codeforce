#include <iostream>
#include <vector>

using namespace std;

static const int MOD = 1000000007;

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}

bool is_excellent(long long num, int a, int b) {
    while (num > 0) {
        int digit = num % 10;
        if (digit != a && digit != b) return false;
        num /= 10;
    }
    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, n;
    if (!(cin >> a >> b >> n)) return 0;

    vector<long long> fact(n + 1, 1);
    vector<long long> invFact(n + 1, 1);

    for (int i = 1; i <= n; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }

    invFact[n] = modInverse(fact[n]);
    for (int i = n - 1; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }

    long long ans = 0;

    for (int i = 0; i <= n; i++) {
        long long sum = 1LL * i * a + 1LL * (n - i) * b;
        if (is_excellent(sum, a, b)) {
            long long ways = fact[n] * invFact[i] % MOD * invFact[n - i] % MOD;
            ans = (ans + ways) % MOD;
        }
    }

    cout << ans << "\n";

    return 0;
}