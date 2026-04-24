class Solution {
    public boolean isAnagram(String s, String t) {
        if(s.length() != t.length())
            return false;
        
        HashMap<Character, Integer> countOfS = new HashMap<>();
        HashMap<Character, Integer> countOfT = new HashMap<>();

        for(int i=0; i<s.length(); i++)
        {
            countOfS.put(s.charAt(i), countOfS.getOrDefault(s.charAt(i),0)+1);
            countOfT.put(t.charAt(i), countOfT.getOrDefault(t.charAt(i),0)+1);
        }
        return countOfS.equals(countOfT);
    }
}
