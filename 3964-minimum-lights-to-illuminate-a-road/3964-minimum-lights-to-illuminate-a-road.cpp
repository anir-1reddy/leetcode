class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        map<int,int>pair;
        
        for(int i = 0 ; i < lights.size() ; i++){
            if(lights[i] > 0){
               int start = max(0,i-lights[i]);
               int end = min(n-1,i+lights[i]);
               pair[start] = max(pair[start],end);
            }
        }

        int add = 0 , nextuncovered = 0;
        for(const auto& it : pair){
            int start = it.first;
            int end = it.second;

           if(start > nextuncovered){
            int gap = start - nextuncovered;
            add += (gap+2)/3;
           }
           nextuncovered = max(nextuncovered , end+1);
        }
        

        if(n>nextuncovered){
            int fingap = n - nextuncovered;
            add += (fingap+2)/3;
        }

        return add;
    }
};