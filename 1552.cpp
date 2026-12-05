// MAGNETIC FORCE BETWEEN TWO BALLS...

class Solution {
public:
    bool isMin(int n, int m, vector<int>& position, int maxDist){
        int balls = 1;
        int prev = position[0];

        for(int i=1; i<n; i++){
            if(position[i] - prev >= maxDist){
                balls++;
                prev = position[i];
            }
        }

        return balls >= m;
    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(), position.end());

        int start = 1;
        int end = position[n - 1] - position[0];
        int ans = 0;

        while(start <= end){
            int mid = start + (end - start) / 2;

            if(isMin(n, m, position, mid)){
                ans = mid;
                start = mid + 1;
            }else{
                end = mid - 1;
            }
        }

        return ans;
    }
};  