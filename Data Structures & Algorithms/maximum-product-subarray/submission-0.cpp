class Solution {
public:

    int prod(vector<int>& nums, int i, int j){
        int product = 1; 
        for(int k = i; k <= j; k++){
            product *= nums[k];
        }
        return product;
    }
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        vector<int> dpa(n);
        vector<int> dpb(n);
        dpa[0] = nums[0];
        dpb[0] = nums[0];
        for(int i = 1; i < n; i++){
            dpa[i] = max({nums[i], nums[i]*dpa[i-1], nums[i]*dpb[i-1]});
            dpb[i] = min({nums[i], nums[i]*dpa[i-1], nums[i]*dpb[i-1]});
        }
        int maxElement = *max_element(dpa.begin(), dpa.end());
        return maxElement;
    }
};
