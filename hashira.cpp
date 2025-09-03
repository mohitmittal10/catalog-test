#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Convert string number in given base to decimal integer
long long convertToDecimal(const string& val, int base) {
    long long res = 0;
    for (char c : val) {
        int digit = 0;
        if (c >= '0' && c <= '9') digit = c - '0';
        else if (c >= 'A' && c <= 'F') digit = c - 'A' + 10;
        else {
            cerr << "Invalid digit: " << c << endl;
            return -1;
        }
        res = res * base + digit;
    }
    return res;
}

int main() {
    // Given roots (base, value)
    vector<pair<int, string>> roots_raw = {
        {10, "4"},
        {2, "111"},
        {10, "12"},
        {4, "213"}
    };

    int n = (int)roots_raw.size();
    long long product = 1;

    for (auto& root : roots_raw) {
        int base = root.first;
        string val = root.second;
        long long dec = convertToDecimal(val, base);
        if (dec == -1) {
            cerr << "Error in conversion" << endl;
            return 1;
        }
        product *= dec;
    }

    // Assuming monic polynomial (leading coefficient = 1)
    long long constantTerm = ((n % 2 == 0) ? 1 : -1) * product;

    cout << "Constant term of monic polynomial: " << constantTerm << endl;

    return 0;
}
