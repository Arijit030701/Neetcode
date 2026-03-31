class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set <int> numbers;
        for(auto it = nums.begin(); it != nums.end(); it++){
            numbers.insert(*it);
        }
        if(numbers.size() == nums.size())  return false;
        else return true; 
    }

};