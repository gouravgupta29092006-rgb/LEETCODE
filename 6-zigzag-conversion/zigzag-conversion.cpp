class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size(), C = 2 * (numRows - 1);
        if (numRows == 1 || numRows >= n) return s;

        vector<string> rows(numRows);
        for (int i = 0; i < n; i++) {
            int rem = i % C;
            int r = min(rem, C - rem); // Direct row mapping
            rows[r] += s[i];
        }

        string res;
        for (const string& row : rows) res += row;
        return res;
    }
};