# What is ard_timer?

- It is a very simple timer library for Arduino based projects

## Example

```cpp
#include <Arduino.h>
#include <ard_timer.h>

// 1000 ms timer
ArdTimer pollTimer(1000);

void setup() {
    // Initialize the serial communication
    Serial.begin(115200);
}

void loop() {
    if(pollTimer.expired()) {
        // do something every 1000 ms
    }
}
```

If you wish to reset the timer to its start value (0) to delay its expiration, simply call `reset()` like this:

```cpp
pollTimer.reset();
```