#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>

#include "memory.h"
#include "components/financial.h"
#include "components/generic_verbs.h"

using namespace std;

string toLowerCase(const string& text) {
    string result = text;

    transform(result.begin(), result.end(), result.begin(),
              [](unsigned char c) { return tolower(c); });

    return result;
}

int main() {
    string input;
    string normalizedInput;
    string response;
    vector<string> previousInputs;

    cout << "ELIZA: Hello. Tell me what is on your mind. Type bye to exit." << endl;

    while (true) {
        cout << "You: ";
        getline(cin, input);

        normalizedInput = toLowerCase(input);

        if (normalizedInput == "bye") {
            cout << "ELIZA: Goodbye. Take care." << endl;
            break;
        }

        if (isDuplicateResponse(previousInputs, normalizedInput)) {
            cout << "ELIZA: You already said that. Can you say it differently?" << endl;
            continue;
        }

        if (handleFinancial(normalizedInput, response)) {
            cout << "ELIZA: " << response << endl;
        }
        else if (handleGenericVerbs(normalizedInput, response)) {
            cout << "ELIZA: " << response << endl;
        }
        else {
            cout << "ELIZA: I see. Tell me more." << endl;
        }

        storeResponse(previousInputs, normalizedInput);
    }

    return 0;
}
