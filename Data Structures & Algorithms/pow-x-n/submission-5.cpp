class Solution {
public:
int log2(unsigned int pos_n) 
{ 
        if (pos_n == 0) return 0;
        // 31 minus the number of leading zeros gives the highest bit index
        return 31 - __builtin_clz(pos_n); 
    }

    double myPow(double x, int n) {
        bool negative = false;
        if (n < 0) 
        {
            n = -n;
            negative = true;
        }
        else 
        {
            negative = false;
        }
        __int16_t pow_left = static_cast<__int16_t>(n);
        int max_log = log2(pow_left);
        double x_powers[16]; //initialise empty fixed list of powers of x;
        x_powers[0] = x;
        for(int i = 1; i <= max_log; i++) 
        {
            x_powers[i] = x_powers[i-1] * x_powers[i-1];
        }

        double output = 1.0;
        while (pow_left !=0)
        {
            double prod = x;
            int log2_pow_left = log2(pow_left);
            output *= x_powers[log2_pow_left];
            pow_left = pow_left - (1 << log2_pow_left);
        }

        if (negative == true)
        {
            output = 1/output;
        }
        return output;



    }

};
