#include "ConsoleLogSinkImpl.h"
#include <iostream>
#include <string>
#include "LogTypes.h"

void ConsoleLogSinkImpl::sink(LogMessage msg) {
    std::string color = severityColor(msg.severity);
    std::cout << color;
    std::cout << "[" << msg.category << "]";
    std::cout << "[" << severityToText(msg.severity) << "]";
    std::cout << "[" << msg.time << "]";
    std::cout << "[" << msg.msg << "]\n";
    std::cout << severityColor(SEVERITY::DEFAULT); // To reset the color
}
