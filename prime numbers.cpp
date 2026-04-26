#include <iostream>
#include <cmath>
using namespace std;
bool isPrime(int n) {
   if (n <= 1) return false; // Numbers <= 1 are not prime
   if (n <= 3) return true; // 2 and 3 are prime numbers
   if (n % 2 == 0 || n % 3 == 0) return false; // Eliminate multiples of 2 and 3
   for (int i = 5; i * i <= n; i += 6) { // Check divisors from 5 to √n
       if (n % i == 0 || n % (i + 2) == 0)
           return false;
   }
   return true;
}
int main() {
   int num;
   cout << "Enter a number: ";
   cin >> num;
   if (isPrime(num))
       cout << num << " is a prime number." << endl;
   else
       cout << num << " is not a prime number." << endl;
   return 0;
}