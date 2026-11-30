# cis165-lab9/min_max.cpp
## Program Plan 

### Overview & Inputs
* **Inputs / Starting Data:**
* A series of integers entered by the user, ending with the sentinel value `-99` (which indicates the end of input and will not be processed as data).
* **Variables & Constants:**
  * SENTINEL (const int): Set to `-99` to stop reading numbers.
  * number (int): Holds each integer entered by the user.
  * largesy (int): Tracks the highest valid integer entered so far.
  * smallest (int): Tracks the lowest valid integer entered so far.
* **Arrays & Loops:**
* No arrays are needed since each number is evaluated as it is read. A single while loop reads and processes integers until number equals SENTINEL.
* **Checks & Comparisons:**
  * **Empty-Series Check:**
  * Immediately after the first read, check if number = -99. If true, print a message stating no data was entered and exit early.
  * **Min/Max Comparisons:**
  * Inside the loop, compare each new number against largest (number > largest) and smallest (number < smallest), updating them whenever a new extreme value is found.
* **Expected Output:**
* Either "No data values were entered." if -99 is entered first, or the label Largest value and Smallest value from the entered series.

### Pseudocode
SET SENTINEL = -99
PROMPT user and READ first number

IF number = SENTINEL THEN
    DISPLAY "No data values were entered."
    EXIT program
END IF

SET largest = number
SET smallest = number

WHILE number != SENTINEL DO
    IF number > largest THEN
        SET largest = number
    END IF
    IF number < smallest THEN
        SET smallest = number
    END IF
    READ next number
END WHILE

DISPLAY "Largest value: " + largest
DISPLAY "Smallest value: " + smallest

## Test Cases & Results

| Test Case                 | Input Data    | Expected Result                       | Actual Output                         | Match? |
**1. All Positive**         | 8 3 12 -99    | Largest value: 12 Smallest value: 3   | Largest value: 12 Smallest value: 3   | Yes |
**2. All Negative**         | -8 -3 -12 -99 | Largest value: -3 Smallest value: -12 | Largest value: -3 Smallest value: -12 | Yes |
**3. Single Value**         | 5 -99         | Largest value: 5 Smallest value: 5    | Largest value: 5 Smallest value: 5    | Yes |
**4. Duplicate Zeros**      | 0 0 -99       | Largest value: 0 Smallest value: 0    | Largest value: 0 Smallest value: 0    | Yes |
**5. Immediate Sentinel**   | -99           | Clear no-data message                 |  No data values were entered.         | Yes |

**Additional Series**
**6.  (Mixe & Duplicates)** | -15 42 0 -15 7 -99 | Largest value: 42 Smallest value: -15 | Largest value: 42 Smallest value: -15 | Yes |

### Additional Series Explanation (Test 6)
This test verifies that the program handles **mixed positive, negative, and zero values** together, properly processes **duplicate extreme values** (-15 appearing twice without breaking comparisons), and updates largest and smallest before stopping at -99.

## Explaining The Code

### 1. Loop Trace (8, 3, 12, -99)
* **Before the loop:** The program reads 8. Since it is not -99, both largest and smallest are set to 8.
* **Pass 1 (number = 8):** 8 > 8 is false and 8 < 8 is false. Both stay 8. Next read is 3.
* **Pass 2 (number = 3):** 3 > 8 is false. 3 < 8 is true, so smallest updates to 3. Next read is 12.
* **Pass 3 (number = 12):** 12 > 8 is true, so largest updates to 12. 12 < 3 is false. Next read is -99.
* **Loop Exit (number = -99):** The condition number != -99 becomes false, ending the loop. The program prints Largest value: 12 and Smallest value: 3.

### 2. How -99 Is Kept Out of Calculations
The program reads each new number at the **bottom** of the while loop, right before the loop condition (number != -99) is checked again. As soon as -99 is read, the loop stops without running the if comparisons on -99.

### 3. Why Initializing Both Extrema to Zero Is Incorrect
If the user enters only negative numbers (like -8, -3, -12), 0 is greater than every number in the list, so largest would wrongly stay 0 even though 0 was never entered. In the same way, if the user enters only positive numbers (like 8, 3, 12), 0 is smaller than each number, so smallest would wrongly stay 0.

### 4. Distinguishing an Empty Series From a Series Containing Zero
The program uses a **initial read** before the loop to inspect the first input. If the first number is -99, the series is empty, so the program prints "No data values were entered." and exits. If the first number is 0 (followed by -99), it passes the sentinel check, initializes largest` and smallest to 0, and prints 0 as the valid result.

## How to Compile and Run (Using GitHub Codespaces)

1. Open the repository on **GitHub**.

2. Click the green **<> Code** button, select the **Codespaces** tab, and click **Create codespace on main** to launch GitHub's cloud editor and terminal.

3. Once the terminal loads at the bottom of the screen, compile min_max.cpp using g++: bash
   g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max
   
4. Run the compiled program:bash./min_max
  
5. Follow the instructions on the screen.
