/*
Problem: String to Integer (atoi)
Platform: LeetCode
Topic: Strings

Time Complexity:
O(n)

Space Complexity:
O(1)
...
*/

class Solution {
public:
    int myAtoi(string s) {
        int n=s.size();
        int index=0;
        int sign=1;
        long long ans=0;

        while(index < n && s[index]==' ')
         index++;
        if(index < n && (s[index]=='+' || s[index]=='-')){
    if(s[index]=='-')
        sign = -1;

    index++;
}

        while(index<n && s[index]>='0' && s[index]<='9'){

    int digit=s[index]-'0';
    ans=ans*10+digit;

    if(sign * ans > INT_MAX)
    return INT_MAX;

    if(sign * ans < INT_MIN)
    return INT_MIN;
    index++;
        }
    return sign*ans;
    }
    
};