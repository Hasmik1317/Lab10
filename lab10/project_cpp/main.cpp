#include <iostream>
#include "xor_obfuscation.h"
#include "control_flow.h"

using namespace std;

int main() {
    // Փոխանակ գրելու string text = "Secret";
    // Մենք պահում ենք միայն XOR արված թվերը
    vector<int> enc = {95, 105, 111, 126, 105, 120}; 
    int key = 12;

    cout << "Encoded data is hidden in binary..." << endl;

    // Վերծանում ենք միայն այն ժամանակ, երբ պետք է տպել
    cout << "Decoded: " << decode(enc, key) << endl;

    cout << "Multiply: " << hidden_multiply(3, 4) << endl;

    return 0;
}
