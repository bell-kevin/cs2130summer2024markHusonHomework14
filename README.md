<a name="readme-top"></a>

![p](https://github.com/bell-kevin/cs2130summer2024markHusonHomework14/blob/main/Capture.PNG)

# Program - Counting: Permutations and Combinations

Purpose: to investigate the usage of permutations and combinations and to recognize the limitations imposed by finite storage and representation of integer values.

Write a C, C++, Python, or Java program to implement each of the following functions.  For each function, use a long long datatype for all integer variables and a double datatype for all decimal variables.

    Permutations(N,X): This function returns the number of ways X objects can be drawn from N objects in a particular order.
    Combinations(N,X): This function returns the number of ways X objects can be drawn from N objects ignoring the order in which the objects are drawn.

NOTE:  Depending on your platform, you may NEED to use "long long" as the type for the return value for your permutation and combination functions.  If it looks like your numbers are wrapping around to negative values (and they do not match the values below) try using "long long".

Use the above functions to solve the following problems:

1.  A hospital emergency room has 12 doctors and 36 nurses.  The hospital plans to give three batches of COVID vaccine to them, with 4 doctors and 12 nurses in each batch.

a.  How many ways can the doctors be selected for the first set of doses?

b.  How many ways can the nurses be selected for the first set of doses?

c.  How many ways can the first dose be administered to the 48 people?

d.  How many ways can the second dose be administered?

e. How many ways in total can all of the staff be administered the vaccine?
    Regardless of whether your implementation language can display the
    value or not, print out the formula for computing this result.

2.  A department manager has 4 bonuses to give for an upcoming holiday, one is allocated for $2,000, one for $1,000, another for $600, and the last for $400. If there are 23 employees:

a.  How many ways can the bonuses be distributed?

b.  If all the bonuses are $1,000, how many ways can they be distributed?

Your program doesn't require any inputs, but should print out the values, labeled appropriately.

Test your functions by printing out the permutations of 35 things taken 12 at a time and the combinations of 23 things taken 11 at a time, also properly labeled.

Once you have tested your program, submit it to Canvas.

Sample output (NOTE: if your answers are different you have an error in your code/logic):

Check for correctness of functions:
permutations:    P(35,12) = 399703747322880000      (should be 399703747322880000)
combinations:    C(23,11) = 1352078       (should be 1352078)

Ways of selecting doctors for the first batch: 495
Ways of selecting nurses for the first batch: 1251677700
Ways to administer the first dose: 619580461500


Ways of selecting doctors for the second batch: 70
Ways of selecting nurses for the second batch: 2704156
Ways to administer the first dose: 189290920

Total number of ways to administer all doses:
        YOUR FORMULA SHOULD GO HERE
The numeric answer is:  117,280,955,571,359,580,000

The number of ways to distribute 4 bonuses to 23 people if different is:  212520
If the bonuses are the same, there are 8855

 
Combinations and Permutations		
Combinations and Permutations
Criteria	Ratings	Pts
Program compiles without errors
	
15 pts
Full Marks
12 pts
No more than 3 minor errors preventing compilation
6 pts
Major modifications needed to compile
0 pts
No Marks
	
/ 15 pts
Correct use of C/C++/Java statements
	
7 pts
Full Marks
0 pts
No Marks
	
/ 7 pts
Program logic clear and concise
	
10 pts
Full Marks
7 pts
Overly complicated design or logically superfluous code
0 pts
No Marks
	
/ 10 pts
Program appropriately commented
	
15 pts
Full Marks
12 pts
Header comments, but limited inline comments
6 pts
No header comment block and few inline comments
0 pts
No comments
	
/ 15 pts
Program executes according to specifications:
	
12 pts
Full Marks
0 pts
No Marks
	
/ 12 pts
Outputs are formatted and easy to read:
	
5 pts
Full Marks
0 pts
No Marks
	
/ 5 pts
Permutation function implemented correctly:
	
10 pts
Full Marks
0 pts
No Marks
	
/ 10 pts
Combination function implemented correctly:
	
10 pts
Full Marks
0 pts
No Marks
	
/ 10 pts
Test values printed correctly
	
8 pts
Full Marks
0 pts
No Marks
	
/ 8 pts
Formula printed correctly for multiplication rule
	
8 pts
Full Marks
0 pts
No Marks
	
/ 8 pts
Total Points: 0

--------------------------------------------------------------------------------------------------------------------------
== We're Using GitHub Under Protest ==

This project is currently hosted on GitHub.  This is not ideal; GitHub is a
proprietary, trade-secret system that is not Free and Open Souce Software
(FOSS).  We are deeply concerned about using a proprietary system like GitHub
to develop our FOSS project. I have a [website](https://bellKevin.me) where the
project contributors are actively discussing how we can move away from GitHub
in the long term.  We urge you to read about the [Give up GitHub](https://GiveUpGitHub.org) campaign 
from [the Software Freedom Conservancy](https://sfconservancy.org) to understand some of the reasons why GitHub is not 
a good place to host FOSS projects.

If you are a contributor who personally has already quit using GitHub, please
email me at **bellKevin@pm.me** for how to send us contributions without
using GitHub directly.

Any use of this project's code by GitHub Copilot, past or present, is done
without our permission.  We do not consent to GitHub's use of this project's
code in Copilot.

![Logo of the GiveUpGitHub campaign](https://sfconservancy.org/img/GiveUpGitHub.png)

<p align="right">(<a href="#readme-top">back to top</a>)</p>
