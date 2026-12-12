class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        
        vector<int>v;
        for(int i = 0 ; i < n ; i++){
            v.push_back(abs(nums[i]));
        }

        sort(v.begin() , v.end());

        long long a = v.back();
        long long  b = v[n-2];
        long long  c = pow(10,5);

        long long ans = c*a*b;

        return ans;
    }
};