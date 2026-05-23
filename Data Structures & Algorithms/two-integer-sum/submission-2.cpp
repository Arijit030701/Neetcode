class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int, int> m;
        for(int i = 0; i < nums.size(); i++){
            int no = target - nums[i];
            if(m.count(no)){
                ans.push_back(m[no]);
                ans.push_back(i);
                return ans;
            }
            else{
                m[nums[i]] = i;
            }
        }
    }
};