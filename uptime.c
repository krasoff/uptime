#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <string.h>
#include <windows.h>

// Get Windows uptime in seconds
uint64_t getUptime(void) {
    ULONGLONG ms = GetTickCount64(); // milliseconds since system start
    return (uint64_t)(ms / 1000);
}

int main(int argc, char *argv[]) {
    uint64_t uptime = getUptime();
    const char *programName = (argc > 0 && argv[0] != NULL) ? argv[0] : "uptime";

    // Print usage information when requested
    if (argc > 1 &&
        (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0)) {
        printf("Usage: %s [options]\n", programName);
        printf("  Shows time since OS boot as days, hours, minutes, seconds.\n");
        printf("  -s, --sec   Print uptime as total seconds number.\n");
        printf("  -h, --help  Show this help message.\n");
        return 0;
    }

    // If argument is -s or --sec, print raw seconds
    if (argc > 1 &&
        (strcmp(argv[1], "-s") == 0 || strcmp(argv[1], "--sec") == 0)) {
        printf("%" PRIu64 "\n", uptime);
    } else {
        // Calculate days, hours, minutes, and seconds
        uint64_t days    = uptime / 86400;
        uint64_t hours   = (uptime % 86400) / 3600;
        uint64_t minutes = (uptime % 3600) / 60;
        uint64_t seconds = uptime % 60;

        // Choose singular/plural forms
        const char *dayWord    = (days == 1)    ? "day"    : "days";
        const char *hourWord   = (hours == 1)   ? "hr"     : "hrs";
        const char *minuteWord = (minutes == 1) ? "min"    : "mins";
        const char *secondWord = (seconds == 1) ? "sec"    : "secs";

        // Print formatted uptime
        printf("%" PRIu64 " %s %02" PRIu64 " %s %02" PRIu64 " %s %02" PRIu64 " %s\n",
               days, dayWord, hours, hourWord, minutes, minuteWord, seconds, secondWord);
    }

    return 0;
}
