class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        vector<int>res;

        if(n==1) return bulbs;

        int i = 0;
        while(i<n){
            if(i+1 < n && (bulbs[i] == bulbs[i+1])){
                i+=2;
            }else{
                res.push_back(bulbs[i]);
                i++;
            }
        }

        return res;
    }
};