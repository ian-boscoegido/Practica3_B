# Practice 3B – Bluetooth Serial Communication with ESP32

## Description

This project implements a **wireless serial communication system using Bluetooth** on the ESP32. The microcontroller establishes a connection with a mobile device using **Bluetooth Classic (SPP)**, enabling real-time data exchange between both devices.

## Objectives

* Understand the basics of **Bluetooth communication on ESP32**.
* Implement a **serial bridge between USB (Serial) and Bluetooth (SerialBT)**.
* Enable bidirectional data transmission between a computer and a mobile device.

## How It Works

1. The ESP32 initializes Bluetooth with a device name.
2. A mobile device pairs with the ESP32.
3. A **serial bridge** is created:

   * Data received from the USB serial is sent via Bluetooth.
   * Data received via Bluetooth is sent to the serial monitor.
4. Communication occurs in **real time** in both directions.

## Requirements

* ESP32
* Arduino IDE
* Library:

  * `BluetoothSerial.h`
* Mobile device with a Bluetooth terminal app (e.g., Serial Bluetooth Terminal)

## Usage

1. Upload the code to the ESP32.
2. Open the **Serial Monitor** (baud rate: 115200).
3. Enable Bluetooth on your mobile device.
4. Pair with the ESP32 device (default name: `ESP32test`).
5. Use a Bluetooth terminal app to send and receive data.

## Expected Result

Once connected, any message sent from the mobile device will appear in the Serial Monitor, and any message sent from the Serial Monitor will be received on the mobile device.

## Notes

* This implementation uses **Bluetooth Classic (SPP)**.
* For lower power consumption, consider using **BLE (Bluetooth Low Energy)** in future implementations.
