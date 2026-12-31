class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        if(n==0) return 0;


        //initiate the longest 
        int longest = 1;

        //put the elements in the hashset 
        unordered_set<int> st;
        for(int i =0; i<n; i++){
            st.insert(nums[i]);
        }

        //walk thru the hashset
        for(auto it : st){

            //check if there is no previous value in the set 
            if(st.find(it-1)==st.end()){
                //initiate the count 
                int count = 1;
                int x = it;

                //till the val(x+1) is in the set
                while(st.find(x+1) != st.end()){
                    x += 1;
                    count += 1;

                    longest = max(longest, count);
                }
                
        
            }

        
        }

        return longest;
    }
};