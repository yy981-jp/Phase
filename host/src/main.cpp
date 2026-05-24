#include "../../shared/core.h"
#include "core/core.h"


int main() {
    Core core;
    HostUi ui;
    
    while (core.isRunning()) {
        const auto& instr = ui.getInstr();
        // const std::string& out = core.tick(instr);
        // ui.write(out);
        if (!instr.empty()) ui.write(instr + "\n");
    }
}
