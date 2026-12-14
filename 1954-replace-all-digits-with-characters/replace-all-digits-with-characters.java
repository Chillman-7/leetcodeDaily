class Solution {
    public String replaceDigits(String s) {
        
        char[] arr = s.toCharArray();

        for(int i=1;i<s.length();i+=2){

            char prev = arr[i-1];
            int digit = arr[i]-'0';
            char updtChar = (char)(prev + digit);

            arr[i] = updtChar;
        }
        return new String(arr);

    }
}