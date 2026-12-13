class Solution {
public:
    string decodeString(string s) {
        stack<int> numSt;
        stack<string> strSt;
        string curr = "";
        int num = 0;

        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }
            else if (c == '[') {
                numSt.push(num);
                strSt.push(curr);
                num = 0;
                curr = "";
            }
            else if (c == ']') {
                int k = numSt.top();
                numSt.pop();

                string temp = strSt.top();
                strSt.pop();

                while (k--) {
                    temp += curr;
                }

                curr = temp;
            }
            else {
                curr += c;
            }
        }

        return curr;
    }
};