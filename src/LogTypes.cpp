#include "LogTypes.h"

std::string severityToText(SEVERITY s) {
    switch (s) {
        case SEVERITY::INFO:   return "NORMAL";
        case SEVERITY::WARNING:  return "WARNING";
        case SEVERITY::ERROR: return "CRITICAL";
    }
    return "UNKNOWN";
}

std::string severityColor(SEVERITY s) {
    switch (s) {
        case SEVERITY::INFO:   return "\033[32m";
        case SEVERITY::WARNING:  return "\033[33m";
        case SEVERITY::ERROR: return "\033[1;31m";
        default:
            return "\033[0m";
    }
    return "\033[0m";
}