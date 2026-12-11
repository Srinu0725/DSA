class Solution {
public:
// bool solve(int i,int j,bool used,string &s,string &t){
//     if(i==s.size()) return true;
//     if(j==t.size()) return false;

//     if(s[i]==t[j]) return solve(i+1,j+1,used,s,t);

//     bool skip = solve(i,j+1,used,s,t);

//     bool replace= false;

//     if(!used){
//         replace = solve(i+1,j+1,true,s,t);
//     }

//     return skip || replace;
// }
    bool canMakeSubsequence(string s, string t) {
        
        // if(s.size()>t.size()) return false;

        // return solve(0,0,false,s,t);

        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        int p0 = 0, p1 = 0;

        for(int j = 0; j < m; j++){

            if(p1 < n && s[p1] == t[j]){
                p1++;
            }

            if(p0 < n){
                p1 = max(p1, p0 + 1);
            }

            if(p0 < n && s[p0] == t[j]){
                p0++;
            }

            if(p1 == n) return true;
        }

        return false;












    }
};