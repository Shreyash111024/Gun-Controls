                                               
1) Research
“C” Program for representing switch off or on
1.In Digital/Electronic Systems 
·         0 (Zero): 
Typically signifies the absence of a signal or voltage, meaning the circuit is "OFF" or disconnected.
·         1 (One): 
Signifies the presence of a signal or voltage, indicating the circuit is "ON" and power is flowing.
2. In Physical Electrical Switches 
·         The "I" symbol (a straight line) indicates the ON state, meaning the circuit is closed and current is flowing.
·         The "O" symbol (a circle) indicates the OFF state, meaning the circuit is open and current is not flowing.
 
3. How the Symbols Relate to Binary Code
·         The symbols "I" and "O" were adopted by the IEC in 1973 to standardize on/off markings on electrical devices. 
·         This choice stems directly from binary, the fundamental language of computers. 
·         In binary, the presence of a signal (voltage) is represented as 1, and its absence is represented as 0, providing a universal way to communicate ON and OFF states. 
 
v Article Pdf Source
https://iopscience.iop.org/article/10.1088/1742-6596/2728/1/012055/pdf
2)	Analysis
●	Input Handling: 
The program takes a string for input but uses switchState[0] to get the first character, effectively handling the input as if it were a single character ('O' or 'F'). 
●	State Control: 
The switch statement directs the program's flow to specific blocks of code based on the input character, simulating the control of an electric switch. 
●	Fall-through: 
If you omitted the break; after case 'O':, the code would "fall through" and execute the printf("Switch is OFF.\n"); statement, which is generally undesirable for a switch. 
●	Flexibility: 
·          The default case ensures robust error handling by catching any input that     doesn't correspond to a valid switch state. Technical feasibility: This project is highly feasible from a technical standpoint.
·        The core functionality relies on basic C programming concepts: printf for output, scanf for input, and if-else for conditional logic.
·        No complex algorithms, data structures, or specialized libraries are required.
·        The use of conditional statements to check and respond to user input is a fundamental skill for C programmers.

3) Ideation
 
●	Games Logic: 
The program's core logic can be used for very simple game actions, such as a "yes/no" choice or a turn-based decision.
 
§  Using switches 0 and 1 to equip or unequip a gun is a classic example of binary state representation in game logic. The number 0 represents one state, such as "unequipped," while 1 represents the other, "equipped." This simple conditional logic is a foundational concept used extensively in game development to manage a character's inventory and actions.
Implementation in game logic
The 0/1 switch for equipping a gun can be implemented in a game's code in several ways:
●	Player action: When the player presses an "equip" or "unequip" button, the program checks the current state and toggles it. For example, if the state is 0 (unequipped), it changes to 1 (equipped).
●	Inventory system: A character's inventory system might use these binary states to determine what items are currently active. When an item is selected from a player's inventory, its state is set to 1.
●	Visual feedback: The value of the 0/1 variable drives what the player sees on the screen. If the variable is 1, the game renders the gun model. If it is 0, it hides the gun model and might show a character's fists or a different weapon instead.


4) Build
 

OUTPUT:
  
5) Test Case
 Input      Output
  
   1    gun has been unequiped
   2    gun has been equipped
   3    Invalid Key
