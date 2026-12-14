// SORT THE PEOPLE...

class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        unordered_map<int, string> mp;
        int n = names.size();
        vector<string> ans;

        for(int i=0; i<n; i++){
            mp[heights[i]] = names[i];
        }

        sort(heights.begin(), heights.end());

        for(int i=(n-1); i>=0; i--){
            ans.push_back(mp[heights[i]]);
        }

        return ans;

    }
};