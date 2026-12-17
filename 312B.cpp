#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    double a, b, c, d;
    cin >> a >> b >> c >> d;

    double x = a / b;
    double y = c / d;

    double probability = x / (1 - (1 - x) * (1 - y));

    cout << probability;
}