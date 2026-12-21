class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string result1= "";
        string result2 ="";
        for(auto& w1 : word1){
            result1+=w1;
        }
        for(auto& w2 : word2){
            result2+=w2;
        }

        if(result1 == result2){
            return true;
        }

        return false;
    }
};