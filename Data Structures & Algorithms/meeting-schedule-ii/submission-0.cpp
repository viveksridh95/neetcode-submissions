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
        if(intervals.size()<=1){
            return intervals.size();
        }
        vector<pair<int,int>> Vec;//(int, 0 for exit, 1 for entry);
        for(const Interval &A : intervals){
            Vec.push_back({A.start,1});
            Vec.push_back({A.end, 0});
        }
        sort(Vec.begin(), Vec.end());
        int concurrentMeetings = 0, maxConcurrentMeetings = 0;
        for(const pair<int,int> &Pr: Vec){
            if(Pr.second == 1){
                concurrentMeetings++;
            }else{
                concurrentMeetings--;
            }
            maxConcurrentMeetings=max(maxConcurrentMeetings, concurrentMeetings);
        }
        return maxConcurrentMeetings;
    }
};
