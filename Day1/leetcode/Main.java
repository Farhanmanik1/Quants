import java.util.HashMap;

class leetcode1 {
    public int[] twoSum(int[] nums, int target) {
        HashMap<Integer,Integer> hm = new HashMap<>();
        for(int i=0;i<nums.length;i++){
            int req_num = target - nums[i];
            if(hm.containsKey(req_num)){
                int[] arr = {hm.get(req_num),i};
                return arr;
            }
            hm.put(nums[i],i);
        }
        return null;
    }
}
public class Main {
    public static void main(String[] args) {
        leetcode1 obj = new leetcode1();
        int[] nums = {2,7,11,15};
        int target = 9;
        int[] result = obj.twoSum(nums, target);
        System.out.println("Indices of the two numbers that add up to " + target + ": [" + result[0] + ", " + result[1] + "]");
    }
}