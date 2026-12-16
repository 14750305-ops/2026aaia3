///week 15-1.cpp
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr .begin(),arr.end());
        int d=arr[1]-arr[0];
        int N = arr.size();
        for(int i=0;i<N-1;i++){
            int now =arr[i+1] - arr[i];
            if(now!=d) return false;
        }
        return true;
    }
};
