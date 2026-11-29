class Solution {
public:
    int trap(vector<int>& height) {
        
        int i;
        int n = height.size();
        int leftMax[30000];
        int rightMax[30000];

        leftMax[0] = height[0];
        rightMax[n-1] = height[n-1];


        for(i=1; i<n;  i++){
            leftMax[i] = max(leftMax[i-1] , height[i-1]); 
        }

        for(i=n-2; i>=0;  i--){
            rightMax[i] = max(rightMax[i+1] , height[i+1]); 
        }

        int curr_count=0;
        int rainCount = 0;
        for(i=0;  i<n; i++){
            curr_count = min(leftMax[i] , rightMax[i]) - height[i];
            if(curr_count > 0){
                rainCount += curr_count;
            }
        }

        return rainCount;
    }
};