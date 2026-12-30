class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int re=0;
        int unre=0;
        for(int i=0;i<nums.size();){
            int found=false;
            int j=i+1;
            while(j<nums.size()){
                if(nums[i]==nums[j]) {
                    nums.erase(nums.begin()+j);
                    nums.erase(nums.begin()+i);
                    re++;
                    found=true;
                    break;
                }
                j++;
            }
            if(!found){
                unre++;
                i++;
            }
        }
        return {re,unre};
    }
};