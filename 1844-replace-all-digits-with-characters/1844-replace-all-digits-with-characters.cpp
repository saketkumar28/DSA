class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        char prev;
        for (int i=0;i<n-1;i++){
            if (i%2==0){
                prev=s[i];
            }
            else{
                int ahead=s[i]-'0';
                s[i]=prev+ahead;
            }

        }
        if (n%2==1) return s;
            int ahead=s[n-1]-'0';
            s[n-1]=prev+ahead;
            return s;
    }
};