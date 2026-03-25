#include "sprites.h"  //包含C++精灵库 
#include <string>
#include <windows.h>  // Windows平台特有的解决方案

Sprite rocket;      //建立角色叫rocket

int main() {        //主功能块 
    // 设置控制台代码页为936（简体中文GBK）
    SetConsoleOutputCP(936);    
    std::string s = "中华人民共和国and明朝那些a事";    
    // 直接输出整个字符串rocket.write(s).fd(20);
    
    // 如果要逐个字符输出（针对ANSI编码）
    rocket.pu().bk(200);  // 回到起始位置
    for(size_t i = 0; i < s.length(); ) {
        // 在ANSI编码中，中文字符的第一个字节>127
        if((unsigned char)s[i] > 127) {
            // 提取两个字节作为一个中文字符
            std::string chineseChar = s.substr(i, 2);
            rocket.write(chineseChar).fd(20);
            i += 2;  // 跳过两个字节
        } else {
            // 英文字符
            std::string englishChar = s.substr(i, 1);
            rocket.write(englishChar).fd(20);
            i += 1;  // 跳过一个字节
        }
    }    
    rocket.done();     //完成了
    return 0;    //返回0
}