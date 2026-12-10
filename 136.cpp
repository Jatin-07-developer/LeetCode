// SINGLE NUMBER...

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int, int> m;
        for(int key: nums){
            m[key]++;
        }

        for(auto ele: m){
            if(ele.second == 1){
                return ele.first;
            }
        }
        return -1;
    }
};