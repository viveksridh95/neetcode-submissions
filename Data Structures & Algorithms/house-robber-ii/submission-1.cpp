class Solution {
public:
    int rob(vector<int>& nums) {
        /*
        Two cases.
        1. Max by robbing first house (definatily skipping last house).
        2. Max by NOT robbing first house (last house allowed)
        */

        if(nums.size()<=2){
            return *max_element(nums.begin(), nums.end());
        }

        vector<int> Vec(nums.size(),0);//Vec[i]=max gathered till House[i]

        Vec[0]=nums[0];
        Vec[1]=max(nums[0], nums[1]);
        for(int i=2;i<nums.size()-1;i++){
            Vec[i]=max(Vec[i-1], Vec[i-2]+nums[i]);
        }

        vector<int> Vec2(nums.size(),0);
        Vec2[1]=nums[1];
        for(int i=2;i<nums.size();i++)
        {
            Vec2[i]=max(Vec2[i-1], Vec2[i-2]+nums[i]);
        }

        return max(Vec[nums.size()-2], Vec2[nums.size()-1]);

    }
};