class Solution {
public:
    int currentVal(char ch){
        if(ch == 'I'){
            return 1;
        }
        else if(ch == 'V'){
            return 5;
        }
        else if(ch == 'X'){
            return 10;
        }
        else if(ch == 'L'){
            return 50;
        }
        else if(ch == 'C'){
            return 100;
        }
        else if(ch == 'D'){
            return 500;
        }
        else{
            return 1000;
        }
        return -1;
    }
    int romanToInt(string s) {
        int digit = 0;
        int n = s.size();
        if(n==1) return currentVal(s[0]);
        int prev = currentVal(s[0]);
        int current;
        for(int i =1; i<n; i++){
            current = currentVal(s[i]);
            if(prev<current){
                digit+=(current-prev);
                i++;
                prev = currentVal(s[i]);
            }
            else{
                digit+=prev;
                prev = current;
            }
        }
        if(currentVal(s[n-2])>=currentVal(s[n-1])) digit+=currentVal(s[n-1]);
        return digit;
    }
};