class Solution {
    public int[] minInterval(int[][] intervals, int[] queries) {
        // Sort intervals by starting point
        Arrays.sort(intervals, (a, b) -> Integer.compare(a[0], b[0]));
        // Store queries with their original indices
        int n = queries.length;
        int[][] sortedQueries = new int[n][2];
        for (int i = 0; i < n; i++) {
            sortedQueries[i][0] = queries[i];
            sortedQueries[i][1] = i;
        }
        Arrays.sort(sortedQueries, (a, b) ->Integer.compare(a[0], b[0]));
        // Min heap: {interval size, right endpoint}
        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[0], b[0])
        );
        int[] ans = new int[n];
        Arrays.fill(ans, -1);
        int j = 0;
        for (int[] q : sortedQueries) {
            int query = q[0];
            int index = q[1];
            // Add intervals whose start <= query
            while (j < intervals.length && intervals[j][0] <= query) {
                int left = intervals[j][0];
                int right = intervals[j][1];
                int size = right - left + 1;
                pq.offer(new int[]{size, right});
                j++;
            }
            // Remove intervals that cannot contain query
            while (!pq.isEmpty() && pq.peek()[1] < query) {
                pq.poll();
            }
            // Smallest valid interval
            if (!pq.isEmpty()) {
                ans[index] = pq.peek()[0];
            }
        }
        return ans;
    }
}