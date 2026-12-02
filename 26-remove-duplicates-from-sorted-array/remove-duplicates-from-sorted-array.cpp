class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        bool present[201] = {false};
        vector<int> ans;
        int k=0;

        for(int i=0; i<nums.size(); i++){

            if(!present[nums[i]+100]){
                ans.push_back(nums[i]);
                k++;
                present[nums[i]+100] = true;
            }
        }

        nums = ans;
        return k;
    }
};