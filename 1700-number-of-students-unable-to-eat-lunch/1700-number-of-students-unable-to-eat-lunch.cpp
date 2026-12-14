class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int>q;
        queue<int>st;
        for(int i=0; i < students.size(); i++){
            q.push(students[i]);
            st.push(sandwiches[i]);
        }
        int count = 0;
        while(!st.empty() && count < q.size()){
            if(st.front() == q.front()){
                q.pop();
                st.pop();
                count =0;
            }else{
                int a = q.front();
                q.pop();
                q.push(a);
                count++;
            }
        }
        return q.size();


    }
};
 