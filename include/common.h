#ifndef COMMON_H
#define COMMON_H

/* ====== 头文件区 ====== */
#include <iostream>
#include <string>

/* ====== 函数/类声明区 ======*/
class Game;
class Backpack;
class Bank;
class Player;
bool menu(Game& game);

/* ====== 常量区 ====== */
const std::string VERSION_PREFIX = "Alpha";
const std::string VERSION_NUM = "25";
const std::string VERSION_DISPLAY = "Alpha 0.25";
const std::string HOST = "https://raw.githubusercontent.com";
const std::string VERSION_PATH = "/xmg0129/Cpp-LifeSim-Game/main/version.json";
const std::string SERVER = "https://github.com/xmg0129/Cpp-LifeSim-Game";

#endif