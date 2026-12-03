class Solution {
public:
    bool isPalindrome(const std::string s) {
        return std::equal(s.begin(), s.begin() + s.size() / 2, s.rbegin());
    }
    bool isPrime(long long n) {
        if (n <= 1)
            return false;
        if (n <= 3)
            return true;
        if (n % 2 == 0 || n % 3 == 0)
            return false;

        for (long long i = 5; i * i <= n; i += 6) {
            if (n % i == 0 || n % (i + 2) == 0)
                return false;
        }
        return true;
    }
    int createPal(int X) {
        bool got = true;
        string s_1= to_string(X);
        while (got == true) {
            
            if(s_1.size()%2!=0 && isPrime(X) && isPalindrome(to_string(X))){
                return X;
                got = false;
            }
            if (isPrime(X)) {
                return X;
                got = false;
            }
            X += 1;
        }
        return 0;
    }

    int primePalindrome(int n) {
        if (n >= 8 && n <= 11) {
            return 11;
        }
        if (n < 8) {
            if (isPrime(n)) {
                return n;
            } else {
                n++;
            }
        }
        string s = to_string(n);
        if (s.size() % 2 == 0) {
            int start_point = pow(10, s.size());
            return createPal(start_point);
        }
        int start_point = n;
        return createPal(start_point);

       
    }
};