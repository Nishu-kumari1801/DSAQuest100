class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int exact = 0;   
        int fixed = 0;   

        for (char c : t) {
            int next = fixed;
            if (fixed < n && c == s[fixed]) next = fixed + 1;
            next = max(next, exact + 1);

            if (exact < n && c == s[exact]) exact++;
            fixed = next;
        }

        return fixed >= n;
    }
};