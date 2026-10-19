#include <iostream>
#include <string>
using namespace std;

int main() {
    string message = "1010001101";
    string generator = "110101";

    // Append 5 zeros
    string data = message + "00000";

    int n = generator.length();

    // Modulo-2 division (XOR)
    for (int i = 0; i <= data.length() - n; i++) {
        if (data[i] == '1') {
            for (int j = 0; j < n; j++) {
                if (data[i + j] == generator[j])
                    data[i + j] = '0';
                else
                    data[i + j] = '1';
            }
        }
    }

    // Last 5 bits are the remainder
    string remainder = data.substr(data.length() - 5);

    // Final transmitted frame
    string frame = message + remainder;

    cout << "Message: " << message << endl;
    cout << "Generator: " << generator << endl;
    cout << "Remainder: " << remainder << endl;
    cout << "Transmitted Frame: " << frame << endl;

    return 0;
}