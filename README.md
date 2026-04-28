# Group 1 - myELIZA
Group Members:
- Juan Cuen Alcelay
- Tais Loye
- Tayvis Sanders
- Garrett Walder
- Jacob Hobbs

Execution Instructions:
Once compiled, you can start the chatbot by executing the following command in your terminal:
./myELIZA
----------------------------------------
Description
----------------------------------------
This program is a simplified ELIZA-style chatbot written in C++. It takes user input,
matches it against patterns using regular expressions, and responds with a relevant
message.

The program includes:
- Generic Verbs component (handles common verbs like want, need, have, etc.)
- Financial component (handles money-related topics like debt, bills, income)
- Memory module (stores previous user inputs and detects duplicates)

The chatbot continues running until the user types "bye".

----------------------------------------
How to Compile
----------------------------------------
Run the following command from the project root:

g++ -std=c++17 main.cpp src/*.cpp src/components/*.cpp -Iinclude -o myeliza

----------------------------------------
How to Run
----------------------------------------
After compiling, run:

./myeliza

----------------------------------------
How to Use
----------------------------------------
- Type normal sentences to interact with the chatbot
- If you repeat the same input, the chatbot will detect it
- Type "bye" to exit the program

----------------------------------------
Example Interaction
----------------------------------------
You: I want money
ELIZA: Do money concerns stress you?

You: I want money
ELIZA: You already said that. Can you say it differently?

You: bye
ELIZA: Goodbye. Take care.

----------------------------------------
Notes
----------------------------------------
- The program uses regex_search() to match user input patterns
- The memory module uses a vector<string> to store previous inputs
- All input is converted to lowercase before processing
- Only implemented components are included in compilation

----------------------------------------
File Structure
----------------------------------------
main.cpp

include/
    memory.h
    components/
        financial.h
        generic_verbs.h

src/
    memory.cpp
    components/
        financial.cpp
        generic_verbs.cpp
