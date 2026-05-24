#include <string>

class Core {
    bool running = true;

    

public:
    bool isRunning() { return running; }

    const std::string& tick(const std::string& instr);
};
