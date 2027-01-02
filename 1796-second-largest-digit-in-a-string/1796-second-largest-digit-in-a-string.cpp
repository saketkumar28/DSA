class Solution {
public:
    int secondHighest(string s) {
        int h=-1;
        int sh=-1;
        int n=s.size();
        for (int i=0;i<n;i++){
            if (s[i]>='0' && s[i]<='9'){
                int d=s[i]-'0';
                if (d>h){
                    sh=h;
                    h=d;
                }
                else if (d<h && d>sh){
                    sh=d;
                }           
            }
            else{
                continue;
            }
        }
        return sh;
    }
};