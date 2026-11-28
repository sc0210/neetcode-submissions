class Solution {
public:
    string multiply(string num1, string num2) {
        long long n1=0, n2=0, res;

        for(int i=0; i<num1.length(); i++){
            n1 += (num1[num1.length()-i-1]-'0') * pow(10,i);
        }


        for(int i=0; i<num2.length(); i++){
            n2 += (num2[num2.length()-i-1]-'0') * pow(10,i);
        }
        cout << n1 << " " << n2;

        res = n1*n2;
        return to_string(res);
    }
};
