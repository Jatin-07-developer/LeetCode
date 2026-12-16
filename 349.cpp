// INTERSECTION OF TWO ARRAYS...

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> s;
        set<int> ans;
        vector<int> result;
        int n1 = nums1.size();
        int n2 = nums2.size();

        for(int i=0; i<n1; i++){
            s.insert(nums1[i]);
        }
        for(int i=0; i<n2; i++){
            if(s.count(nums2[i])){
                ans.insert(nums2[i]);
            }
        }
        for(auto ele: ans){
            result.push_back(ele);
        }

        return result;
    }
};