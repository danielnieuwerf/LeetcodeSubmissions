class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 0; i<n; ++i) {
            if(i%2 == 1) {
                s[i] = shift(s[i-1], (int)s[i]-'0');
            }
        }
        return s;
    }

    char shift(char num, int count) {
        return num + count;
    }
};