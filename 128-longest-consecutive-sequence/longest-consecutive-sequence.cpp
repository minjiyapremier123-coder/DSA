class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        int maximum = 0;
        for(auto it : st){
            if(st.find(it -1) == st.end()){
                int count = 1;
                while(st.find(it + 1) != st.end()) {
                    count++;
                    it++;
                }
                maximum = max(maximum,count);
            }
        }
        return maximum;
    }
};