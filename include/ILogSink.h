#pragma once
#include "LogMessage.h"

class ILogSink {
public:
    virtual void sink(LogMessage msg) = 0;
    virtual ~ILogSink() = default;
};
