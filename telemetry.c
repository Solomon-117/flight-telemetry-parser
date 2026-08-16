#include <stdio.h>

// Simple telemetry packet structure
struct TelemetryPacket {
    int time_sec;
    float altitude_m;
};

int main() {
    // Mock altitude readings over time(seconds)
    struct TelemetryPacket flight_data[] = {
        {0, 0.0},
        {1, 50.0},
        {2, 180.0},
        {3, 450.0},
        {4, 820.0},
        {5, 890.0}, // Peak altitude (Apogee)
        {6, 875.0}, // Rocket starts falling
        {7, 800.0}
    };

    int total_packets = sizeof(flight_data) / sizeof(flight_data[0]);
    float peak_altitude = 0.0;

    printf("USYD Rocketry Flight Telemetry Log\n");

    for (int i = 0; i < total_packets; i++) {
        printf("T+%ds | Altitude: %.1fm\n", flight_data[i].time_sec, flight_data[i].altitude_m);

        // Check for peak altitude (Apogee state detection)
        if (flight_data[i].altitude_m > peak_altitude) {
            peak_altitude = flight_data[i].altitude_m;
        } else if (flight_data[i].altitude_m < peak_altitude) {
            printf("\n[ALERT] Apogee detected at %.1fm!\n", peak_altitude);
            printf("[ACTION] Deploying main parachute.\n");
            break;
        }
    }

    return 0;
}
