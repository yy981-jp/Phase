#include "ui.h"

#include <string>
#include <iostream>
#include <thread>
#include <mutex>
#include <queue>
#include <fstream>

#include <yy981/time.h>


void HostUi::ioWorker(std::stop_token st) {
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

std::string HostUi::getInstr() {
    std::lock_guard lock(input_mtx);
    if (inputs.empty()) return {};
    std::string tmp = std::move(inputs.front());
    inputs.pop();
    return tmp;
}

void HostUi::write(const std::string& str) {
    if (str.empty()) return;
    log << str;
    log.flush();
}
