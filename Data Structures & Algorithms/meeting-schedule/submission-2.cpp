/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& in) {
        if(in.size()<2) return true;
        stack<pair<int,int>> st;
        int n=in.size();
        sort(in.begin(), in.end(), [](Interval &a, Interval &b){
            return a.start < b.start;
        });
        
        st.push({in[0].start,in[0].end});
        for(int i=1;i<n;i++){
            int s=st.top().first;
            int e=st.top().second;
            if(in[i].start<e && in[i].end>s){
                st.pop();
                st.push({min(in[i].start,s),max(in[i].end,e)});
                return false;
            }
            else st.push({in[i].start,in[i].end});
        }
        return true;
    }
};
