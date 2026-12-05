/**
 * Definition of Interval:
 * public class Interval {
 *     public int start, end;
 *     public Interval(int start, int end) {
 *         this.start = start;
 *         this.end = end;
 *     }
 * }
 */

class Solution {
    public int minMeetingRooms(List<Interval> intervals) {
        if (intervals == null || intervals.isEmpty()) {
            return 0;
        }
        // Sort meetings by start time
        intervals.sort((a, b) -> Integer.compare(a.start, b.start));
        // Min heap stores meeting end times
        PriorityQueue<Integer> pq = new PriorityQueue<>();
        for (Interval meeting : intervals) {
            // Reuse room if previous meeting ended
            if (!pq.isEmpty() && pq.peek() <= meeting.start) {
                pq.poll();
            }
            // Allocate room for current meeting
            pq.offer(meeting.end);
        }
        return pq.size();
    }
}