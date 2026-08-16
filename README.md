# Flight Telemetry Parser

A simple C program built to process simulated rocket altitude data and trigger event logic when apogee (max altitude) is reached.

## How it works
- Uses a basic C struct to format time and altitude data.
- Reads through packet data and monitors peak altitude.
- Detects when vertical motion drops and prints a parachute deployment command.

## How to run
gcc telemetry.c -o telemetry
./telemetry
