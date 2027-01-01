#pragma once

struct GameState {
    int score;
    int turnsLeft;
    int sleepMeter;
};

GameState game;

void initializeGame() {
    game.score = 100;
    game.turnsLeft = 8;
    game.sleepMeter = 0;
}

void updateScore(int noise) {
    if (noise <= 10) {
        game.score = game.score + 10;
    } else {
        game.score = game.score - 10;
    }
}

void updateSleepMeter(int noise) {
    game.sleepMeter = game.sleepMeter + noise;
}
