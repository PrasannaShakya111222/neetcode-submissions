class Solution {
    fun lastStoneWeight(stones: IntArray): Int {
        val pq = PriorityQueue<Int>(compareByDescending { it })
        for (stone in stones) {
            pq.offer(stone)
        }
        while (pq.size > 1) {
            val first = pq.poll()
            val second = pq.poll()
            if (first != second) {
                pq.offer(first - second)
            }
        }
        return pq.peek() ?: 0
    }
}