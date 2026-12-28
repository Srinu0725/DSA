class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;
        if(n==10)return true;

        int start =10;

        bool aliceTurn = true;

        while(n>=start){
            n-=start;
            start--;
            aliceTurn = !aliceTurn;
        }

        return !aliceTurn;


    }
};