bool isprime(int n) {
    bool result = true;

    // Numbers less than or equal to 1 are not prime
    if (n <= 1) {
        result = false;
    } else {
        // Check for any divisor other than 1 and itself
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                result = false;
                break;  // Exit loop once a divisor is found
            }
        }
    }

    return result;
}
