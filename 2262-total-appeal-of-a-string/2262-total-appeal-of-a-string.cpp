class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long ans = 0 , cur = 0;

        for(int i = 0 ; i < s.size() ; i++){
            int c = s[i] - 'a';
            cur -= last[c] + 1;
            last[c] = i;
            cur += last[c] + 1;
            ans += cur;
        }

        return ans;
    }
};