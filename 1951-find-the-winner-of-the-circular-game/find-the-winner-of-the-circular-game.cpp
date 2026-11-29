class Solution {
public:
    int findTheWinner(int n, int k) {
        queue<int> a ;
        for(int i=1;i<=n;i++) {
            a.push(i) ;

        }
        while(a.size()!=1) {
            for(int i =0;i<k-1;i++) {
                int x =a.front();
                a.pop();
                a.push(x);

            }
            a.pop();
        }
        return a.front();
        
    }
};