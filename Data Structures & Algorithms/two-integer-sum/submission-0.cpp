class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> diffmap;
        for(int i=0;i<nums.size();i++){
            int difference=target-nums[i];
            if(diffmap.find(difference)!=diffmap.end()){
                return {diffmap[difference],i};
            }
            else{
                diffmap[nums[i]]=i;
            }
        }
        return {};
    }
};
