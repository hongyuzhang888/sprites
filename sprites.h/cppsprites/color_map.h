#ifndef COLOR_MAP_H
#define COLOR_MAP_H

#include <unordered_map>
#include <string>
#include <tuple>
#include <vector>
#include <cstdint>

// 声明全局映射（extern 表示它会在某个 .cpp 文件中定义）
extern int colorStringCacheSize;     //颜色字符串缓存数量 
extern std::vector<std::string> colorStringCache;  //颜色字符串都放在这里了，共140个 
extern std::unordered_map<std::string, std::tuple<int, int, int>> colorNameToRGB;
extern std::unordered_map<std::string, std::string> basic_colors;


#endif // COLOR_MAP_H

