class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int third_max=INT_MAX;
        int count=0;
        for(int i=nums.size()-1;i>=0;i--){
            if(nums[i]!=third_max||count==0){
                count++;

            }
            third_max=min(third_max,nums[i]);
            if(count==3){
                return third_max;
            }
        }
        return nums[nums.size()-1];
    }
};