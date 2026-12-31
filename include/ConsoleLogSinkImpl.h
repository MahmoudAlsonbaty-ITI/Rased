#pragma once
#include "ILogSink.h"

class ConsoleLogSinkImpl : public ILogSink {
public:
    void sink(LogMessage msg) override;
};
