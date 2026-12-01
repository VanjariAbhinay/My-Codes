class Solution {
public:
    int countRotations(string s, int k) {
        int n = s.length();
        string str=s;
        
        
        int total_count=0;
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=0;j<n-1;j++){
                if(str[j]==str[j+1]) count++;
            }
            if(count ==k)total_count++;
            char m = str[0];
            for(int j=0;j<n-1;j++){
                str[j]=str[j+1];
            }
            str.back()=m;
        }
        return total_count;
    }
};