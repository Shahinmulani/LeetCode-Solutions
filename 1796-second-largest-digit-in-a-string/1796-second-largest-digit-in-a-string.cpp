
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondlargest = -1;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int digit = s[i] - '0';

                if (digit > largest) {
                    secondlargest = largest;
                    largest = digit;
                } else if (digit < largest && digit > secondlargest) {
                    secondlargest = digit;
                }
            }
        }

        return secondlargest;
    }
};
