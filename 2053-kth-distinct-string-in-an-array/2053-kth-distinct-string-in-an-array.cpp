class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
      vector<string>order;
      map<string , int>freq;

      for(int i = 0 ; i < arr.size() ; i++){
        if(freq[arr[i]]==0){
            order.push_back(arr[i]);
        }
        freq[arr[i]]++;
      } 

      vector<string>res;
      for(int i = 0 ; i < order.size() ;i++){
         if(freq[order[i]] == 1) res.push_back(order[i]);
      } 

      if(k<=res.size()) return res[k-1];
      return "";
    }
};