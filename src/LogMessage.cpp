#include "LogMessage.h"
#include "LogTypes.h"
#include <ctime>

std::string getTime() {
    time_t now = std::time(0);
    char text[32];
    //to change to 24-Hour format use H instead of I and remove p (AM/PM)
    //Can rewrite it to use chrono which is probably safer and the right way
    std::strftime(text, 32, "%Y-%m-%d %I%p:%M:%S", std::localtime(&now));
    return text;
}

LogMessage::LogMessage(std::string c, SEVERITY s, std::string m) {
    category = c;
    severity = s;
    time = getTime();
    msg = m;
}
