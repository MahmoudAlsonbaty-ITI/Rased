#include "LogManager.h"



void LogManager::addSink(ILogSink* sink) {
    sinks.push_back(sink);
}

void LogManager::addMessage(LogMessage msg) {
    buffer.push_back(msg);
}

void LogManager::sinkAll() {
    for (int m = 0; m < buffer.size(); m++) {
        for (int i = 0; i < sinks.size(); i++) {
            sinks[i]->sink(buffer[m]);
        }
    }
}

