class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        //store the count
        unordered_map<int, int>freq;
        for(int num: nums){
            freq[num]++;
        }
        

        //create bucket where frequency = index

        int n = nums.size();
        vector<vector<int>> buckets(n+1);
        for(const auto& pair : freq){
            int element = pair.first;
            int count = pair.second;
            buckets[count].push_back(element);
        }

        //traverse backward
        vector<int> result;
        for(int i = n; i>=1 && result.size()<k; i--){
            for(int num : buckets[i]){
                result.push_back(num);
                if(result.size()==k){
                    break;
                }
            }
        }


        return result;
        
        
        
    }
};
