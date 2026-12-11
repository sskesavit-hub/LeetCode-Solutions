class Solution {
public:
    vector<int> getNoZeroIntegers(int n) {
        int a=1;
        while(true){
            string s1=to_string(a);
            int b=n-a;
            string s2=to_string(b);

            if(s1.find('0')==string::npos && s2.find('0')==string::npos){
                return{a,b};
            }
            a++;
        }
        
        
    }
};