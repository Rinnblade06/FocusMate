#pragma once
struct Timer {
    int minutes;
    int seconds;
    bool isRunning;
    bool isBreak;
    int focusDuration;
    int breakDuration;

    Timer(int focus = 25, int brk = 5)
        : minutes(focus), seconds(0), isRunning(false),
        isBreak(false), focusDuration(focus), breakDuration(brk) {
    }
};