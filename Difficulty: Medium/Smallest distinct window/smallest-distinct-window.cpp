class Solution {
  public:
    int findSubString(string& str) {
        // code here
        vector<int> v(26, 0);
        int n = str.length();
        for (int i = 0; i < n; i++) {
            v[str[i]-'a'] = 1;
        }
        int count = 0;
        for (int i = 0; i < 26; i++) {
            if (v[i]) {
                count++;
                v[i] = 0;
            }
        }
        int diff = count;
        int first = 0, second = -1;
        int ans = n;
        while (second<n) {
            if (diff != 0) {
                if (!v[str[++second]-'a']++) diff--;
            } else {
                ans = min(ans, second-first+1);
                if (!--v[str[first++]-'a']) diff++;
            }
        }
        return ans;
    }
};