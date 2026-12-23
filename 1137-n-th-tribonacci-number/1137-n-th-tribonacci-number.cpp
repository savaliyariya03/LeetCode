class Solution {
public:
    int tribonacci(int n) {
        if(n == 0)
        {
            return 0;
        }
        else if(n==1 || n==2)
        {
            return 1;
        }
        else
        {
            double first = 0;
            double second = 1;
            double third = 1;
            for(int i=1;i<=n;i++)
            {
                double four = first + second + third;

                first = second;
                second = third;
                third = four;
            }
            return first;
        }
    }
};