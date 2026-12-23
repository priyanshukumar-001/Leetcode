class Solution {
public:
    long long appealSum(string s) {
      vector<int> last(26, -1);
      long long ans = 0;
      for (int i = 0; i < (int)s.size(); ++i) { int c = s[i] - 'a'; ans += 1LL * (i - last[c]) * ((int)s.size() - i); last[c] = i; }
      return ans;  
    }
};