class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dupmap;
        for(int num:nums){
            if(dupmap.find(num)!=dupmap.end()){
                return true;
            }
            else{
                dupmap.insert(num);
            }
        }
        return false;
    }
};