/*
 * Kevin Bell
 * Program - Counting: Permutations and Combinations
 * CS 2130
 * Dr. Mark Huson
 * File: cs2130kevinBellHomework14.c
 * This program investigate the usage of permutations 
 * and combinations and to recognize the limitations 
 * imposed by finite storage and representation of integer values.
 */

#include <stdio.h>

// Function to calculate permutations
long long Permutations(int N, int X) {
    long long perm = 1;
    for (int i = 0; i < X; i++) {
        perm *= N - i;
    }
    return perm;
}

// Function to calculate combinations
long long Combinations(int N, int X) {
    long long comb = Permutations(N, X);
    for (int i = 2; i <= X; i++) {
        comb /= i;
    }
    return comb;
}

int main() {
    // Test the functions
    printf("\nCheck for correctness of functions:\n");
    printf("permutations: P(35,12) = %lld\n", Permutations(35, 12));
    printf("combinations: C(23,11) = %lld\n", Combinations(23, 11));

    // Problem 1
    printf("\nWays of selecting doctors for the first batch: %lld\n", Combinations(12, 4));
    printf("Ways of selecting nurses for the first batch: %lld\n", Combinations(36, 12));
    printf("Ways to administer the first dose: %lld\n", Combinations(12, 4) * Combinations(36, 12) * Permutations(16, 16));
    printf("\nWays of selecting doctors for the second batch: %lld\n", Combinations(8, 4));
    printf("Ways of selecting nurses for the second batch: %lld\n", Combinations(24, 12));
    printf("Ways to administer the second dose: %lld\n", Combinations(8, 4) * Combinations(24, 12) * Permutations(16, 16));
    printf("Total number of ways to administer all doses: %lld\n", (Combinations(12, 4) * Combinations(36, 12) * Permutations(16, 16)) * (Combinations(8, 4) * Combinations(24, 12) * Permutations(16, 16)));

    // Problem 2
    printf("\nThe number of ways to distribute 4 bonuses to 23 people if different is: %lld\n", Permutations(23, 4));
    printf("If the bonuses are the same, there are %lld\n", Combinations(23 + 4 - 1, 4));

    return 0;
}
