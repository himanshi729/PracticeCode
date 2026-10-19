#include <iostream>
using namespace std;

int main() {
    // 8-bit data bytes (in decimal for simplicity)
    int data1 = 170; // Binary: 10101010
    int data2 = 204; // Binary: 11001100

    // ================= SENDER SIDE =================
    int sum = data1 + data2;

    // Handle carry if sum exceeds 255 (8 bits)
    if (sum > 255) {
        sum = (sum % 256) + (sum / 256); // (Lower 8 bits) + (Carry bit)
    }

    // Invert bits (1's complement) using simple subtraction
    int checksum = 255 - sum;

    cout << "\nSender Generated Checksum: " << checksum << endl;

    // ================ RECEIVER SIDE ================
    int total_sum = data1 + data2 + checksum;

    // Handle carry at receiver side
    if (total_sum > 255) {
        total_sum = (total_sum % 256) + (total_sum / 256);
    }

    int receiver_check = 255 - total_sum;

    if (receiver_check == 0) {
        cout << "\nReceiver Check: No error detected!" << endl;
    } else {
        cout << "\nReceiver Check: Error detected!" << endl;
    }

    return 0;
}