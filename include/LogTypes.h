#ifndef LOG_TYPES_H
#define LOG_TYPES_H

#include <string>
enum class SEVERITY{
    INFO,
    WARNING,
    ERROR,
    DEFAULT, // This was added so the Severity color would have a value to reset the colors for, 
    // Probably there's a better way to do it but I'm keeping it that way for now
};
std::string severityToText(SEVERITY s);
std::string severityColor(SEVERITY s);
#endif