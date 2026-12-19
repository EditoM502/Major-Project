#include "Game.h"
#include <chrono>
#include <iomanip>  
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
    fd.fd = 0;            
    fd.events = POLLIN;   
    return poll(&fd, 1, delayMs) > 0;   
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
        std::getline(std::cin, line);   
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

std::string Game::getRating(double averageMs) const { //new added from ln 56-77
    if (averageMs < 200) {
        return "Lightning fast!";
    }
    if (averageMs < 300) {
        return "Quick reflexes!";
    }
    if (averageMs < 400) {
        return "Not bad, keep practicing.";
    }
    return "Take your time and try again.";
}

void Game::printSummary() const {
    double average = scoreBoard.getAverage();

    std::cout << "----- Session summary -----" << std::endl;
    std::cout << "Best time: " << scoreBoard.getBestTime() << " ms" << std::endl;
    std::cout << "Average time: " << std::fixed << std::setprecision(1)
              << average << " ms" << std::endl;
    std::cout << getRating(average) << std::endl;
}
