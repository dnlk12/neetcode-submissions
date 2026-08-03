class Solution {
public:
    int log2(__int16_t pos_n) { 
        // get log2 of largest power of two smaller than n (index of most significant digit in binary)
        int log2_n = 0;
        if (pos_n > 1 << 5) // more than 5 bits large?
        {
            pos_n >>= 5; // SR 5 times 
            log2_n+=5;
        }
        if (pos_n > 1 << 3) // more than 3 bits large?
        {
            pos_n >>= 3; // SR 3 times 
            log2_n+=3;
        }
        if (pos_n > 1 << 2) // more than 2 bits large?
        {
            pos_n >>= 2; // SR 2 times 
            log2_n+=2;
        }
        if (pos_n > 1) // more than 1 bits large?
        {
            pos_n >>= 1; // SR 1 times 
            log2_n++;
        }
        return log2_n;       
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
