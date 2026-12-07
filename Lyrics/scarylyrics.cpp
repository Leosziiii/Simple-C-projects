#include <iostream>
#include <string>
#include <thread>
#include <chrono>

void lyrics(std::string line, int CharacterDelay, int LineDelay) {
    for (char letter : line)
    {
        std::cout << letter << std::flush;
        std::this_thread::sleep_for(
            std::chrono::milliseconds(CharacterDelay));
    }


    std::cout << '\n';
    std::this_thread::sleep_for(
        std::chrono::milliseconds(LineDelay));
}

int main() {
    std::this_thread::sleep_for(std::chrono::milliseconds(1430));
    lyrics("I couldn't wait for you to come and clear the cupboards", 40, 4560);
    lyrics("But now you're going to leave with nothing but a sign", 50, 4550);
    lyrics("Another evening, I'll be sitting reading in... between your lines", 60, 4100);
    lyrics("Because I miss you all the time", 55 , 3050);
    lyrics("So, get away", 140, 1000);
    lyrics("Another way to feel what you didn't want yourself to know", 50, 1000);
    lyrics("And let yourself go", 50, 1900);
    lyrics("You know you didn't lose your self-control", 40, 1800);
    lyrics("Let's start at the rainbow", 40, 1200);
    lyrics("Turn away", 70, 750);
    lyrics("Another way to be where you didn't want yourself to go", 70, 100);
    lyrics("And let yourself go", 40, 2350);
    lyrics("Is that a compromise?", 40, 1000);
}