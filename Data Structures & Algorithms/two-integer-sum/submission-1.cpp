class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        map<int,int> mpp;
        for (int i =0 ;i < nums.size();i++){
            int More_nedded=target-nums[i];
            if (mpp.find(More_nedded) != mpp.end()){
                return {(mpp[More_nedded]),i};
            }
            mpp[nums[i]]=i;
            
        }
        return {};
        

    }
};
