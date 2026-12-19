class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int>count;
        for(int i=0;i<n;i++){
            int num = nums[i];
            count[num] = count[num]+1;
        }
        vector<vector<int>> buckets(n+1);
        for(auto t=count.begin() ; t != count.end();t++){
            int num = t->first;
            int freq = t->second;
            buckets[freq].push_back(num);
        }
        vector<int>result;
        for(int i=n;i>=1;i--){
            for(int j=0;j<buckets[i].size();j++){
                result.push_back(buckets[i][j]);
                if(result.size()==k){
                    return result;
                }
            }
        }
        return result;
    }
};
