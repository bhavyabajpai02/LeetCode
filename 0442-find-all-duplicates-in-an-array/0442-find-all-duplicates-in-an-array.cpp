class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>res;
        for(int i=0 ; i<nums.size() ;i++){
            // if(nums[i] < 0 ) res.push_back(nums[i]);
            int ind = abs(nums[i])-1;
            if(nums[ind] > 0)
            nums[ind] = -nums[ind];
            else{
                res.push_back(abs(nums[i]));
            }
        }
        return res;
    }
};