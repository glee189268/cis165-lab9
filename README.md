Plan:
Integer inputs are assumed, so I will first establish three integer variables to track the user's input, the smallest, and the largest inputs. We are not able to initialize on 0 and specify if the first input is -99, so a boolean should be in place to turn true when the user inputs. The boolean can begin with false. When the loop begins, it will check if the input is -99. If not, then the code first turns the boolean to true, and sets the smallest and the largest value to the user's input. Afterwards, the loop can check only to replace these values, as the initial values are in place. When the loop ends, an if statement can check the boolean's state. If it is false, then the user is notified that there is no smallest and largest numbers to be declared. If it is true, then those values will be reported.

Test/data: 8, 3, 12, -99
Espected result: Smallest 3, largest 12
Actual result: Smallest 3, largest 12
Match: True

Test/data: -8, -3, 12, -99
Espected result: Smallest -12; largest -3
Actual result: Smallest -12; largest -3.
Match: True

Test/data: 5, -99
Espected result: Smallest 5, largest 5
Actual result: Smallest 5, largest 5
Match: True

Test/data: 0, 0, -99
Expected result: Smallest 0, largest 0
Actual result: Smallest 0, largest 0
Match: True

Test/data: -99
Expected result: Clear no-data message
Actual result: Clear no-data message
Match: True

Test/data: -100, 100, 0, -99
Espected result: Smallest -100, largest 100
Actual result: Smallest -100, largest 100
Match: True

Code explanation:
Let's trace the last test data and track how the extremas are initialized and updated. At the beginning of main(), a boolean is declared as false. This tracks the initialization. A while loop begins and continues until the user's input is -99. The first action it takes is check if the boolean is false. Our first input is -100, so the while loop will occur. Inside the while loop, an if/else checks the boolean's state. If it is false, then the initialization takes place. There, the smallest and the largest values are set to our first input, -100. Since -99 is not entered yet, we return to the top of the loop. When the boolean is true, we go to the else part of the if/else statement, where it compares the new input to the current highest and lowest values. Our next value is 100, so it will replace the highest value. The next value is 0, so it will not replace anything. And finally, the last input -99 ends the loop.
The code keeps -99 out of the calculation, because the calculation takes place in a while loop, and the premise of the while loop is that the user did not input -99.
Initializing both extrema to zero is faulty if the list does not contain values both greater than and less than 0. For instance, if the input is -100 and -99, then the code will declare the highest as 0, when it should be -100.
The code distinguishes an empty series to any series containing a valid input by keeping track of its state with a boolean variable. When the first valid input, such as 0, is entered, it turns the boolean to true. If it stays false after -99, then the code knows the series is empty.

Instructions on downloading and running the program:
Open the .cpp file and download the raw data, or copy the entire code.
Download VS Code, add C/C++ and Code Runner extensions.
In VS Code, choose the file that you downloaded, or create a new file and paste what you copied.
At the bottom left of the screen, click on "restriction mode" and click to trust the file.
At the top right, click on Run C/C++ file, select C++ clang, and the program will begin.