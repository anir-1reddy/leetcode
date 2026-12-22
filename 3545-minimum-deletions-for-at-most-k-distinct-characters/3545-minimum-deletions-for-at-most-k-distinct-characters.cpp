class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;

        for(int i = 0 ; i < s.size() ; i++){
            freq[s[i]]++;
        }
        
        if(freq.size() == k) return 0;

        int diff = freq.size() - k;

        vector<int>v;
        for(auto mp : freq){
            v.push_back(mp.second);
        }
        sort(v.begin() , v.end());

        int ans =0;
        for(int i = 0 ; i < diff; i++){
            ans += v[i];
        }
        return ans;
    }
};