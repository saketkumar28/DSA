class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for (int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        int szr=operations.size();
        for (int i=0;i<szr;i++){
             auto it=mpp.find(operations[i][0]);
             if (it!=mpp.end()){
                nums[mpp[operations[i][0]]]=operations[i][1];
                mpp[operations[i][1]]=mpp[operations[i][0]];
                mpp.erase(operations[i][0]);
             }
        }
        return nums;
        
    }
};