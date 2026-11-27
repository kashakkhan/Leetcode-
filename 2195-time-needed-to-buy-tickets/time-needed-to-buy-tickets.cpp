class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
      /*  int count=0;
        int i =0;
        while(tickets[k]>0) {
            if(tickets[i]>0) {
                tickets[i]--;
                count++;
            }
            if(tickets[k]==0) {
                break;
            }
            i++;
            if(i==tickets.size()) {
                i=0;
            }
        }
        return count;
        
    }*/
   /* int count=0;
    for(int i =0;i<tickets.size();i++) {
        if(i<=k){
            count+=min(tickets[i],tickets[k]);
        }
        else {
            count+=min(tickets[i],tickets[k]-1);
        }
    }
    return count;}*/

    int count=0;
    for(int i =0;i<tickets.size();i++){
        if(i<=k) {
            count+=min(tickets[i],tickets[k]);

        }
        else {
            count+=min(tickets[i],tickets[k]-1);
        }
    }
    return count;}

};