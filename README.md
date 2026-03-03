# ard_timer

## What is ard_timer?

- It is a very simple timer library for Arduino based projects

## Example

```cpp
#include <Arduino.h>
#include <ard_timer.h>

// 1000 ms timer
NbArdTimer pollTimer(1000);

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

## Code Style Guidelines

- Please use the `.clang-format` style. (You can automatically apply the style by selecting it from the context menu.)

<img src="img\format_document.png" alt="screenshot of context menu" width="250">

- Use the [`esp_log_alias`](https://github.com/Giddy-Up224/esp_log_alias) library (an alias for `ESP_LOGI`, `ESP_LOGD`, etc.). rather than `Serial.println()` etc. see [official documentation](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/system/log.html) for instructions on use