#include "control_flow.h"

int hidden_multiply(int a, int b) {
    int state = 0;
    int result = 0;

    // Dead Code - Անիմաստ հաշվարկ, որը ոչինչ չի փոխում
    for (int i = 0; i < 10; i++) {
        int junk = i * 123 + (a ^ b);
    }

    // Control Flow Flattening - Տրամաբանության խճճում state-երով
    while (true) {
        if (state == 0) {
            // Սովորական result = a * b գրելու փոխարեն
            result = a * b;
            state = 5; // Թռնում ենք անսպասելի վիճակի
        }
        else if (state == 5) {
            state = 1; // Գնում ենք դեպի ավարտ
        }
        else if (state == 1) {
            break; // Վերջ
        }
        else {
            // Սա երբեք չի աշխատի, բայց հաքերին կշփոթեցնի
            result += 999;
            break;
        }
    }

    return result;
}
