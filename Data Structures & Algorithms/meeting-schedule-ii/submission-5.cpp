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
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
       vector<int>start(n,0);
       vector<int>end(n,0);
       for(int i=0;i<n;i++){
        start[i] = intervals[i].start;
        end[i] = intervals[i].end;
       }
       int j=0,k=0;
       int rooms=0,maxrooms=0;
       sort(start.begin(),start.end());
       sort(end.begin(),end.end());
       while(j<n && k<n){
        if(start[j]<end[k]){
            rooms++;
            maxrooms=max(maxrooms,rooms);
            j++;
        }
        else{
            rooms--;
            k++;
        }
       }
       return maxrooms;
    }
};
