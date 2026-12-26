class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        Map<Integer,Boolean> mp = new HashMap<>();

        for(int ele:bulbs){
           mp.put(ele , !mp.getOrDefault(ele,false));
        }

        List<Integer>res = new ArrayList<>();;

        for(Map.Entry<Integer,Boolean> entry:mp.entrySet()){
            if(entry.getValue()){
                res.add(entry.getKey());
            }
        }

        Collections.sort(res);

        return res;
    }
}