#include "repl.h"
#include "utils/logger.h"
#include <iostream>
#include <string>

namespace sqlist
{

void Repl::run()
{
    LOG_INFO("MySQList REPL started. Type 'exit' to quit.");
    std::string line;
    while(true)
    {
        std::cout << "sql> ";
        std::getline(std::cin, line);
        if(line == "exit" || line == "quit")
        {
            LOG_INFO("Exiting REPL.");
            break;
        }
        handle_command(line);
    }
}

void Repl::handle_command(const std::string& input)
{
    //仅回显输入，后续将替换为真正的SQL处理
    if(input.empty()) return;
    std::cout << "Echo: " << input << std::endl;
    LOG_DEBUG("Processed command: " + input);
}

}  // namespace sqlist