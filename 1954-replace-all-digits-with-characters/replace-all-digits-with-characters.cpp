class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        for(int i =0; i<n; i++){
            if(s[i]>='0' && s[i]<='9'){
                int d = s[i]- '0';
                s[i] = s[i-1]+ d;
            }
        }
        return s;
        
    }
};