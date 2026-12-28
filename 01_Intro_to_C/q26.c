/* Unit 01 - Q26 (c-1-26): Why was C invented? */
#include <stdio.h>

int main(void) {
    puts("Early operating systems such as Unix were first written in assembly");
    puts("language for a single specific computer. That made the system hard to");
    puts("maintain and impossible to move to different hardware without rewriting");
    puts("it from scratch. Dennis Ritchie invented C at Bell Labs in 1972 to be");
    puts("a portable high-level language that kept low-level speed and control.");
    puts("With a C compiler targeting each new processor, the same source code");
    puts("could be translated for many different machines. Rewriting Unix in C");
    puts("showed that an operating system could be fast, clear, and portable.");
    return 0;
}
