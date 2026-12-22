// SINGLE NUMBER II...

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();

        for(int ele: nums){
            mp[ele]++;
        }

        for(auto ele: mp){
            if(ele.second  == 1){
                return ele.first;
            }
        }

        return -1;
    }
};