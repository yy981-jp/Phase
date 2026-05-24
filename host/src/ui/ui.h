#pragma once

#include <string>
#include <thread>
#include <mutex>
#include <queue>
#include <fstream>


class HostUi {
    std::ofstream log;
    std::jthread ioThread;
    std::queue<std::string> inputs;
    std::mutex input_mtx;

    void ioWorker(std::stop_token st);

public:
    HostUi(): ioThread(&HostUi::ioWorker,this), log("host.log") {}
    std::string getInstr();
    void write(const std::string& str);
};
