//
//  main.cpp
//  Lab0.3Edinicy
//
//  Created by Michael Malinovsky on 8.10.24.
//

//#include <iostream>
//using namespace std;
//
//const int MOD = 1000000007;
//
//int main(int argc, const char * argv[]) {
//    //n!/k!(n-k)!
//    int n, k, mul = 1, b = 1;
//    cin >> n >> k;
//    if (n > k/2){
//        for (int i = n; i > n - k; i--){
//            mul = mul * i;
//            if (mul >= MOD){
//                mul = mul % MOD;
//            }
//        }
//        for (int i = k; i > 1; i--){
//            int v = MOD - 2, u = i;
//            while (v > 0){
//                if(v & 1){
//                    for (int t = 0; t < b; t++){
//                        u = (u*u) % MOD;
//                    }
//                }
//                mul = (mul * u) % MOD;
//                b++;
//                v = v >> 1;
//            }
//        }
//    }
//    else {
//        for (int i = n; i > k; i--){
//            mul = mul * i;
//            if (mul >= MOD){
//                mul = mul % MOD;
//            }
//        }
//        for (int i = n - k; i > 1; i--){
//            int v = i, u = i;
//            while (v > 0){
//                if(v & 1){
//                    for (int t = 0; t < b; t++){
//                        u = (u*u) % MOD;
//                    }
//                }
//                mul = (mul * u) % MOD;
//                b++;
//                v = v >> 1;
//            }
//        }
//    }
//    cout << mul;
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//const int MOD = 1000000007;
//
//// Функция для возведения числа в степень по модулю с использованием бинарного возведения в степень
//long long mod_pow(long long a, long long b, int mod) {
//    long long result = 1;
//    while (b > 0) {
//        if (b % 2 == 1) {
//            result = (result * a) % mod;
//        }
//        a = (a * a) % mod;
//        b /= 2;
//    }
//    return result;
//}
//
//// Функция для вычисления факториалов и обратных элементов факториалов
//long long binomial_coefficient(int n, int k) {
//    if (k > n) return 0;
//
//    // Массивы для хранения факториалов
//    long long fact[k + 1];
//
//    fact[0] = 1;
//    // Вычисляем факториалы
//    for (int i = 1; i <= k; i++) {
//        fact[i] = (fact[i-1] * (n-k+1) * mod_pow(k, MOD - 2, MOD)) % MOD;
//    }
//
//    // Вычисляем обратные элементы факториалов с использованием малой теоремы Ферма
//    //inv_fact[n] = mod_pow(fact[n], MOD - 2, MOD);
////    for (int i = n - 1; i >= 0; i--) {
////        inv_fact[i] = inv_fact[i + 1] * (i + 1) % MOD;
////    }
////
////    // Биномиальный коэффициент C(n, k) = n! / (k! * (n-k)!)
////    return fact[n] * inv_fact[k] % MOD * inv_fact[n - k] % MOD;
//    return fact[k];
//}
//
//int main() {
//    int n, k;
//    cin >> n >> k;
//
//    // Выводим результат биномиального коэффициента
//    cout << binomial_coefficient(n, k) << endl;
//
//    return 0;
//}
#include <iostream>
using namespace std;

const int MOD = 1000000007;

long long mod_pow(long long a) {
    long long result = 1;
    int b = MOD - 2;
    while (b > 0) {
        if (b % 2 == 1) {
            result = (result * a) % MOD;
        }
        a = (a * a) % MOD;
        b /= 2;
    }
    return result;
}

long long binomial_coefficient(int n, int k) {
    if (k > n) return 0;
    
    long long fact;
    
    fact = 1;
    
    for (int i = 1; i <= k; i++) {
        long long inv_i = mod_pow(i);
        fact = (fact * (n - i + 1) % MOD * inv_i % MOD) % MOD;
    }
    
    return fact;
}

int main() {
    int n, k;
    cin >> n >> k;
    
    cout << binomial_coefficient(n, k) << endl;
    
    return 0;
}

