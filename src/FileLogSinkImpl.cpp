#include "FileLogSinkImpl.h"
#include "LogTypes.h"

FileLogSinkImpl::FileLogSinkImpl(std::string fileName) {
    file.open(fileName, std::ios::app);
}

void FileLogSinkImpl::sink(LogMessage msg) {
    file << "[" << msg.category << "]";
    file << "[" << severityToText(msg.severity) << "]";
    file << "[" << msg.time << "]";
    file << "[" << msg.msg << "]\n";
}
