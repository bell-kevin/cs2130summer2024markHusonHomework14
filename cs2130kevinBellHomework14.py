"""
Kevin Bell
Program - Counting: Permutations and Combinations
CS 2130
Dr. Mark Huson
File: cs2130kevinBellHomework14.py
This program investigates the usage of permutations 
and combinations and recognizes the limitations 
imposed by finite storage and representation of integer values.
"""

import math

# Function to calculate permutations
def Permutations(N, X):
    return math.factorial(N) // math.factorial(N - X)

# Function to calculate combinations
def Combinations(N, X):
    return Permutations(N, X) // math.factorial(X)

def main():
    # Test the functions
    print("\nCheck for correctness of functions:")
    print(f"permutations: P(35,12) = {Permutations(35, 12)}")
    print(f"combinations: C(23,11) = {Combinations(23, 11)}")

    # Problem 1
    print(f"\nWays of selecting doctors for the first batch: {Combinations(12, 4)}")
    print(f"Ways of selecting nurses for the first batch: {Combinations(36, 12)}")
    print(f"Ways to administer the first dose: {Combinations(12, 4) * Combinations(36, 12)}")
    print(f"\nWays of selecting doctors for the second batch: {Combinations(8, 4)}")
    print(f"Ways of selecting nurses for the second batch: {Combinations(24, 12)}")
    print(f"Ways to administer the second dose: {Combinations(8, 4) * Combinations(24, 12)}")
    print(f"Total number of ways to administer all doses: {(Combinations(12, 4) * Combinations(36, 12)) * (Combinations(8, 4) * Combinations(24, 12))}")

    # Problem 2
    print(f"\nThe number of ways to distribute 4 bonuses to 23 people if different is: {Permutations(23, 4)}")
    print(f"If the bonuses are the same, there are {Combinations(23 + 4 - 1, 4)}")

if __name__ == "__main__":
    main()

