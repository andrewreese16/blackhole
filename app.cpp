#include <iostream>
#include <chrono>
#include <thread>
#include <cmath>

int main() {
    const int width = 60;
    const int height = 30;
    float phase = 0.0f;

    while (true) {
        system("cls");  // Clear screen (Windows)
        // system("clear");  // Clear screen (Unix)

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                float value = sin(x * 0.1f + phase) + cos(y * 0.1f + phase);
                char symbol;
                
                if (value > 1.0f) symbol = '@';
                else if (value > 0.3f) symbol = '#';
                else if (value > -0.3f) symbol = '+';
                else if (value > -1.0f) symbol = '.';
                else symbol = ' ';
                
                std::cout << symbol;
            }
            std::cout << '\n';
        }

        phase += 0.1f;
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }

    return 0;
}