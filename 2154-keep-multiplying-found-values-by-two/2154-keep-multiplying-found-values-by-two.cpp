class Solution {
public:
    int findFinalValue(vector<int>& nums, int o) {
        int n=nums.size();
        int ptr=0;
        while(ptr<n){
            if(nums[ptr]==o) {
                o=nums[ptr]*2;
                ptr=0;
            }
            else ptr++;
            
        }
        return o;

    }
};