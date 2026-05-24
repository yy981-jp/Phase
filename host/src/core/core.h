#pragma once

#include <string>
#include <iostream>
#include <thread>
#include <mutex>
#include <queue>
#include <fstream>

#include <yy981/time.h>

// #include <asio.hpp>


class HostUi {
    std::ofstream log;
    std::jthread ioThread;
    std::queue<std::string> inputs;
    std::mutex input_mtx;

    void ioWorker(std::stop_token st) {
        while (!st.stop_requested()) {
            std::string tmp;
            std::cout << "> ";
            std::getline(std::cin, tmp);

            {
                std::lock_guard lock(input_mtx);
                inputs.push(std::move(tmp));
            }
        }
    }

public:
    HostUi(): ioThread(&HostUi::ioWorker,this), log("host.log") {}

    std::string getInstr() {
        std::lock_guard lock(input_mtx);
        if (inputs.empty()) return {};
        std::string tmp = std::move(inputs.front());
        inputs.pop();
        return tmp;
    }

    void write(const std::string& str) {
        log << str;
        log.flush();
    }
};
