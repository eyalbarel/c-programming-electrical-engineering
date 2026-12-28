/* Unit 01 - Q03 (c-1-03): Send a text message */
#include <stdio.h>

int main(void) {
    puts("Algorithm: Send the text message \"Hello There\" to a classmate");
    puts("1. Pick up the phone and press the power button to wake the screen.");
    puts("2. [CHECK] Is the phone locked? If yes, unlock it using PIN or biometrics.");
    puts("3. [CHECK] Does the phone have a cellular or Wi-Fi connection?");
    puts("   - If no, connect to a network before continuing (or stop if unavailable).");
    puts("4. Open the messaging app.");
    puts("5. Search for the classmate's exact contact name.");
    puts("6. [CHECK] Is the classmate found in contacts?");
    puts("   - If no, stop and ask for their phone number to start a new chat.");
    puts("   - If yes, tap the contact to open the conversation.");
    puts("7. Tap the message input box and type exactly: Hello There");
    puts("8. [CHECK] Does the text match \"Hello There\" with the correct recipient?");
    puts("   - If no, fix the text or switch to the correct conversation.");
    puts("9. Tap the Send button.");
    puts("10. [CHECK] Does the message appear in the chat as sent without an error icon?");
    puts("    - If no, tap Retry once the connection is restored.");
    puts("11. End.");
    return 0;
}
