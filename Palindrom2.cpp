class Solution {

    public: bool palhelp(int i,int j,string s){
        while(i<j){
            if(s[i] != s[j]){
                return false;
            }else{
                i++;
                j--;
            }
        } return true;
    }
public:
    bool validPalindrome(string s) {
        int i=0;
        int j=s.length()-1;

        while(i<j){
            if(s[i] != s[j]){
                return palhelp(i+1,j,s) || palhelp(i,j-1,s);
            }else{
                i++,j--;
            }

        }
        return true;
    }
};