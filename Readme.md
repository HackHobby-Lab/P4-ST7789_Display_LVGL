# ESP-P4 Display Clock Example

This project displays text in a clock format on an SPI display using LVGL and the ST7789 driver, all running on ESP-IDF for the ESP-P4 microcontroller.

![alt text](demo.jpeg)

## Features

- Digital clock display using LVGL
- SPI display support (ST7789)
- Built with ESP-IDF

## Requirements

- ESP-P4 development board
- SPI display (ST7789)
- ESP-IDF installed
- LVGL library

    To add the LVGL component in ESP-IDF, use the following command in your project directory:

    ```bash
    idf.py add-dependency "lvgl/lvgl^9.2.0"
    ```

    Alternatively, add the following to your project's `idf_component.yml`:

    ```yaml
    dependencies:
        lvgl/lvgl: "^9.2.0"
    ```

    Then run `idf.py build` to fetch and integrate LVGL.

## Getting Started

1. Clone this repository:
    ```bash
    git clone https://github.com/HackHobby-Lab/P4-ST7789_Display_LVGL.git
    ```
2. Set up ESP-IDF and required dependencies.
3. Connect the ST7789 SPI display to your ESP-P4 board.
4. Build and flash the firmware using ESP-IDF.

## License

This project is licensed under the MIT License.