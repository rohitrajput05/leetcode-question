class Solution {
public:
    char shift(char ch, char digit){
        int dig = digit-'0';
        ch = ch+dig;
        return ch;
    }
    string replaceDigits(string s) {
        int n = s.size();
        if(n%2==0){
            for(int i = 0; i<n; i+=2){
                s[i+1] = shift(s[i], s[i+1]);
            }
        }
        else{
            for(int i = 0; i<n-1; i+=2){
                s[i+1] = shift(s[i], s[i+1]);
            }
        }
        return s;
    }
};