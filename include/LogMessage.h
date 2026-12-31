#ifndef LOG_MESSAGE_H
#define LOG_MESSAGE_H
#include "LogTypes.h"
#include <string>

class LogMessage {
public:
    std::string category;
    SEVERITY severity;
    std::string time;
    std::string msg;

    LogMessage(std::string c, SEVERITY s, std::string m);
};
#endif
