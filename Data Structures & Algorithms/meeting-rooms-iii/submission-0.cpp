class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());
        // Available rooms: smallest room number first
        priority_queue<int, vector<int>, greater<int>> available;
        // Occupied rooms: {endTime, roomNumber}
        using P = pair<long long, int>;
        priority_queue<P, vector<P>, greater<P>> occupied;
        vector<int> count(n, 0);
        for (int i = 0; i < n; i++) {
            available.push(i);
        }
        for (auto& meeting : meetings) {
            long long start = meeting[0];
            long long end = meeting[1];
            long long duration = end - start;
            // Release all rooms that are free
            while (!occupied.empty() &&
                   occupied.top().first <= start) {
                available.push(occupied.top().second);
                occupied.pop();
            }
            int room;
            if (!available.empty()) {
                // Use smallest available room
                room = available.top();
                available.pop();
                occupied.push({end, room});
            } 
            else {
                // Delay meeting until earliest room free
                auto [freeTime, freeRoom] = occupied.top();
                occupied.pop();
                room = freeRoom;
                occupied.push({freeTime + duration, room});
            }
            count[room]++;
        }
        // Find room with max meetings
        int answer = 0;
        for (int i = 1; i < n; i++) {
            if (count[i] > count[answer]) {
                answer = i;
            }
        }
        return answer;
    }
};