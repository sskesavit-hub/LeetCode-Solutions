class Solution {
public:
    int compareVersion(string v1, string v2) {
        int nsize = v1.size(); 
        int msize = v2.size();
        int p = 0, q = 0;      

        while (p < nsize || q < msize) {
            string st1 = "";   
            string st2 = "";

            while (p < nsize && v1[p] != '.') {
                st1 += v1[p];
                p++;
            }
            while (q < msize && v2[q] != '.') {
                st2 += v2[q];
                q++;
            }

            int res1 = st1.empty() ? 0 : stoi(st1);
            int res2 = st2.empty() ? 0 : stoi(st2);

            if (res1 < res2) return -1;
            else if (res1 > res2) return 1;

            p++;
            q++;
        }

        return 0;
    }
};
