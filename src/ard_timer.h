#pragma once

#include <Arduino.h>

class ArdTimer {
public:
    ArdTimer(unsigned long interval_ms);
    ~ArdTimer();

    // True if expired
    bool expired();

    // Reset timer
    void reset();

private:
    unsigned long _interval;
    unsigned long _lastMillis;
};