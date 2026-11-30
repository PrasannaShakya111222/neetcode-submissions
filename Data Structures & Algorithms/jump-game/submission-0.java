class Solution {
    public boolean canJump(int[] nums) {
        int maxReach = 0;
        for (int i = 0; i < nums.length; i++) {
            // Current index unreachable
            if (i > maxReach) {
                return false;
            }
            // Update max reachable position
            maxReach = Math.max(maxReach, i + nums[i]);
            // Last index reachable
            if (maxReach >= nums.length - 1) {
                return true;
            }
        }
        return true;
    }
}