class Solution {
public:
    bool isPalindrome(string s) {
        //string = kayak
        int i = 0;
        int j = s.size()-1;
        while(i<j){
            //skip non alphanum
            while(i < j && !isalnum(s[i])){
                i++;
            }
            while(i<j && !isalnum(s[j])){
                j--;
            }
            if(tolower(s[i])!=tolower(s[j])){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
