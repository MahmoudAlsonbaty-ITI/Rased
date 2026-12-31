#include "ConsoleLogSinkImpl.h"
#include "FileLogSinkImpl.h"
#include "LogManager.h"
#include "LogTypes.h"
int main() {
    ConsoleLogSinkImpl console;
    FileLogSinkImpl file("logs.txt");

    LogManager manager;
    manager.addSink(&console);
    // manager.addSink(&file);

    manager.addMessage(LogMessage("CPU", SEVERITY::INFO, "CPU usage is 40%"));
    manager.addMessage(LogMessage("CPU", SEVERITY::WARNING, "CPU usage is 70%"));
    manager.addMessage(LogMessage("CPU", SEVERITY::ERROR, "CPU usage is 95%"));

    manager.sinkAll();

    return 0;
}
