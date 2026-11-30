## AI Reflection 

* **Tools:**
* I used Google AI to draft the initial `min_max.cpp` structure and verify edge-case logic.

* **One Decision:**
* The AI initially included a single prompt before the loop (`Enter a series of integers (-99 to quit): `) and read subsequent integers
* inside the while loop. I decided to keep this design rather than adding prompts inside the loop because it lets users enter numbers either
* all on one line separated by spaces or one per line.
* I also accepted the initial-read pattern so that both the largest and the smallest set from the first valid input rather than 0.

* **A Specific Check:**
* I compiled the code with GitHub compiler with zero warnings
* I tested the all negative input  8 -3 -12 -99. The program output Largest value: -3 and Smallest value: -12, confirming that -99
* was excluded from the minimum calculation and that negative numbers were not over written by 0.

* **Learning:**
* Now, I can write a sentinel-controlled while loop using a initial read to initialize minimum and maximum variables from user input.
* I still need to practice handling non-numeric input errors. 
