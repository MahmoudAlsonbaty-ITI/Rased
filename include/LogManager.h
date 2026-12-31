#pragma once
#include "ILogSink.h"
#include <vector>



class LogManager {
private:
    std::vector<LogMessage> buffer;
    std::vector<ILogSink*> sinks;

public:
    void addSink(ILogSink* sink);
    void addMessage(LogMessage msg);
    void sinkAll();
};
