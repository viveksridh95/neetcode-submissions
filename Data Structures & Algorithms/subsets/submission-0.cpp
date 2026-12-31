class Solution {
void recCall(vector<int> &nums, int indexToInsert, vector<int> &curVec, vector<vector<int>> & res){
    curVec.push_back(nums[indexToInsert]);
    res.push_back(curVec);
    for(int i=indexToInsert+1; i<nums.size(); i++){
        recCall(nums, i, curVec, res);
    }
    curVec.pop_back();
}

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> curVec {};
        res.push_back(curVec);
        for(int i=0;i<nums.size();i++){
            recCall(nums, i, curVec, res);
        }
        return res;
    }
};
