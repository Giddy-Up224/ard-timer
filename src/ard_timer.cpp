#include "ard_timer.h"

ArdTimer::ArdTimer(unsigned long interval_ms) : _interval(interval_ms), _lastMillis(0) {}

ArdTimer::~ArdTimer() {}

bool ArdTimer::expired() {
    unsigned long now = millis();
    if (now - _lastMillis >= _interval) {
        _lastMillis = now;
        return true;
    }
    return false;
}

void ArdTimer::reset() {
    _lastMillis = millis();
}