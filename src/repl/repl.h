#ifndef REPL_H
#define REPL_H

#include <string>

namespace sqlist
{
class Repl
{
public:
    void run();  // 启动REPL循环
private:
    void handle_command(const std::string& input);  // 处理单行输入
};

} // namespace sqlist

#endif // REPL_H