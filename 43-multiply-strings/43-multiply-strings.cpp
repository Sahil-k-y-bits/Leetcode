#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") {
            return "0";
        }

        const int n = static_cast<int>(num1.size());
        const int m = static_cast<int>(num2.size());
        vector<int> digits(n + m, 0);

        for (int i = n - 1; i >= 0; --i) {
            for (int j = m - 1; j >= 0; --j) {
                const int product = (num1[i] - '0') * (num2[j] - '0');
                const int sum = product + digits[i + j + 1];
                digits[i + j + 1] = sum % 10;
                digits[i + j] += sum / 10;
            }
        }

        string result;
        size_t firstNonZero = 0;
        while (firstNonZero < digits.size() && digits[firstNonZero] == 0) {
            ++firstNonZero;
        }

        for (size_t i = firstNonZero; i < digits.size(); ++i) {
            result.push_back(static_cast<char>('0' + digits[i]));
        }

        return result.empty() ? "0" : result;
    }
};
