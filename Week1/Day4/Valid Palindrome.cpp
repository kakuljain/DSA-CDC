class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int i = 0, j = n - 1;

        string st = "";
        string str = "";

        while (i < j) 
        {
            
            if(!isalnum((unsigned char)s[i])) {
                i++;
                continue;
            }

            if(!isalnum((unsigned char)s[j])) {
                j--;
                continue;
            }

            str += tolower((unsigned char)s[i]);
            st  += tolower((unsigned char)s[j]);

            i++;
            j--;
        }

       
        if (st == str) return true;
        return false;
    }
};
