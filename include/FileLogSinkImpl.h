#pragma once
#include "ILogSink.h"
#include <fstream>

class FileLogSinkImpl : public ILogSink {
private:
    std::ofstream file;

public:
    FileLogSinkImpl(std::string fileName);
    void sink(LogMessage msg) override;
};
