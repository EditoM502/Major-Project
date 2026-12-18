#include "Game.h" 
#include <chrono>
#include <iostream> 
#include <string>
#include <poll.h>

Game::Game(int minDelayMs, int maxDelayMs)
    : minDelayMs(minDelayMs), maxDelayMs(maxDelayMs), rng(std::random_device{}()) {
}

unsigned long Game::nowMs() const {
    using namespace std::chrono;
    return static_cast<unsigned long>(
        duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count());
}

bool Game::pressedEarly(int delayMs) const {
    struct pollfd fd;
    fd.fd = 0;            // standard input (the keyboard)
    fd.events = POLLIN;   // wake up if there is something to read
    return poll(&fd, 1, delayMs) > 0;   // waits up to delayMs, true if input arrived
}

int Game::chooseDelay() {
    std::uniform_int_distribution<int> dist(minDelayMs, maxDelayMs);
    return dist(rng);
}

long Game::playRound() {
    std::string line;
    std::cout << "Press Enter to start the round...";
    std::getline(std::cin, line);
    std::cout << "Get ready..." << std::endl;

    if (pressedEarly(chooseDelay())) {
        std::getline(std::cin, line);   // clear the early Enter
        std::cout << "Too early! Round canceled." << std::endl;
        return -1;
    }

    std::cout << "GO!" << std::endl;
    timer.start(nowMs());
    std::getline(std::cin, line);       // waits for the player's Enter
    unsigned long elapsed = timer.stop(nowMs());

    scoreBoard.addScore(elapsed);
    std::cout << "Reaction time: " << elapsed << " ms" << std::endl;
    return static_cast<long>(elapsed);
}

unsigned long Game::getBestTime() const {
    return scoreBoard.getBestTime();
}