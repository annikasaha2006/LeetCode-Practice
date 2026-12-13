class Solution {
public:
    string replaceDigits(string s) {
        for (int i=0;i<s.size()-1;i+=2){
            int num1=static_cast<int>(s[i]);
            int num2=s[i+1]-'0';
            s[i+1]=char(num1+num2);



        }
        return s;
    }
};