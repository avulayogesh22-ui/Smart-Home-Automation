# Smart Home Automation

A miniature home combines automatic lighting, fan control and a servo door with an infrared remote.

**Documented prototype** · Arduino Nano · LDR · IR remote · Servo · DC motor

![Smart Home Automation concept](docs/concept.webp)

*Concept illustration for the engineering portfolio.*

## How it works

1. Sense ambient light and motion.
2. Process automatic and remote commands.
3. Control LED lighting, fan, servo door and buzzer.

The documented Arduino version uses IR communication; Wi-Fi is a proposed upgrade for this specific build.

## Prototype photographs

![Smart Home Automation view 1](docs/home.jpg)

![Smart Home Automation view 2](docs/home-2.jpg)

## Run the C example

[home.c](src/home.c) isolates the decision logic so you can test it without a board. This educational example runs on a computer and does not include hardware drivers or the original board firmware.

```sh
gcc -std=c11 -DTEST src/home.c -o check
./check
```

The program exits silently when all assertions pass. Hardware behavior requires separate validation.

## Next iteration

Resolve overlapping pin assignments, implement a persistent manual/auto state, and add ESP32 with MQTT and secure connectivity.

[View the project on my portfolio](https://avula-yogesh.dearpause16.chatgpt.site/projects/home) · Avula Yogesh
