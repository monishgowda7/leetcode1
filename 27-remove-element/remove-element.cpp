class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        
        vector<int> new_list;
        int k = 0;

        for(int i=0; i<nums.size(); i++){
            if(nums[i] != val){
                k++;
                new_list.push_back(nums[i]);
            }
        }
        nums = new_list;
        
        return k;
    }
};