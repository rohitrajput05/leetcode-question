class Solution {
public:
    int secondHighest(string s) {
        vector<int>digits;
        int n = s.size();
        for(int i = 0; i<n; i++){
            if(s[i]-'0'>=0 && s[i]-'0'<=9){
                digits.push_back(s[i]-'0');
            }
        }
        if(digits.size() == 0 || digits.size() == 1){
            return -1;
        }
        int largest = digits[0];
        int slargest = -1;
        for(int i = 0; i<digits.size(); i++){
            if(largest<digits[i]){
                slargest = largest;
                largest = digits[i]; 
            }
            else if(digits[i]>slargest && digits[i]<largest){
                slargest = digits[i];
            }
        }
    return slargest;
    }
};