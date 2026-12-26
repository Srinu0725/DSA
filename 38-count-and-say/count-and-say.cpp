class Solution {
public:

string getNext(string s){
    string temp ="";
    for(int i=0;i<s.size();){
        int count=0;
        for(int j=i;j<s.size();j++){
            if(s[i] == s[j]){
                count++;
            }else{
                break;
            }
        }
        temp += to_string(count);
        temp += s[i];
        i+=count;
    }

    return temp;
}
    

    string countAndSay(int n){
        string ans = "1";
        for(int i=2;i<=n;i++){
            ans = getNext(ans);
        }

        return ans;
        
    }
}; 