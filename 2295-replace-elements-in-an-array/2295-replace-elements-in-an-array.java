class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        HashMap<Integer,Integer> hm=new HashMap<>();
        for(int i=0;i<nums.length;i++){
            hm.put(nums[i],i);
        }

        for(int[] op:operations){
            int idx=hm.get(op[0]);
            nums[idx]=op[1];
            hm.remove(op[0]);
            hm.put(op[1],idx);
        }
        return nums;
    }
}