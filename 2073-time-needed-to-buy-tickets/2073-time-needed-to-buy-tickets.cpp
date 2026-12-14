class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        //   queue<int>q;
        // for(int i: tickets){
        //     q.push(i);
        // }
        // int count = 0;
        // int num = tickets[k];
        // while( num != 0){
        //     int a = q.front();
        //     q.pop();
        //     if(a-1 >0){
        //     q.push(a-1);
        //     }
        //     if(k == 0){
        //         num -=1;
        //         k=q.size()-1;
        //     }else{
        //         k--;
        //     }
        //     count++;
        // }
        // return count;
        int cnt=0;
        for(int i=0;i<tickets.size();i++){
            if(i<=k) cnt+=min(tickets[i],tickets[k]);
            else cnt+=min(tickets[i],tickets[k]-1);
        }
      return cnt;
    }
};