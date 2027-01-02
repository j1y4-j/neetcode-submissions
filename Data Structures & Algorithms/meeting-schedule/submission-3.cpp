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
        int n=in.size();
        sort(in.begin(), in.end(), [](Interval &a, Interval &b){
            return a.start < b.start;
        });
        
        for(int i=1;i<n;i++){
           int prev=in[i-1].end;
           int curr=in[i].start;
           if(curr<prev) return false; 
        }
        return true;
    }
};
