class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        vector<int>ans;
        int n=bulbs.size();
        for (int i=0;i<n;i++){
            if (mpp[bulbs[i]]>=1){
                mpp[bulbs[i]]--;;
            }
            else{
                mpp[bulbs[i]]++;
            }
        }
        for (auto it:mpp){
            if (it.second>=1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};