#include <iostream>
#include <math.h>
using namespace std;

int main() {
    string S = "011100";
    int length = S.length();
    int V = 0;

    for (int i = 0; i < length; i++) {
        if (S[i] == '1') {
            V += 1 << (length - i - 1);
        }
    }
    cout << V;
}