[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)

# Cpp-LifeSim-Game

- 一个简单的C++人生模拟游戏

## 特别提醒

- 目前仅支持Linux、Android(Termux)、MacOS等环境，暂未适配Windows

## 当前版本

- Alpha 0.24

## 游戏功能

- 打工赚钱
- 背包系统
- 彩票系统
- 天数系统
- 目标系统
- 每日随机事件
- 联网检测版本
- 银行系统

## 快速开始

### 如未安装g++ git make请先安装:

#### Android(Termux)环境安装命令:

```bash
pkg install g++ git make
```

#### Linux环境安装命令(apt包管理为例):

```bash
sudo apt install g++ git make
```

#### MacOS环境安装命令:

```bash
brew install git make
xcode-select --install
```
### 克隆仓库

```bash
git clone https://github.com/xmg0129/Cpp-LifeSim-Game.git
cd Cpp-LifeSim-Game
```

### 编译命令：

#### Linux、Android(Termux)环境编译命令:

```bash
make run CXX=g++ CFLAGS=-std=c++17 -j$(nproc)
```

#### MacOS环境编译命令:

```bash
make run CXX=clang++ CFLAGS=-std=c++17 -j$(sysctl -n hw.ncpu)
```

## 运行命令：

- 需要在“Cpp-LifeSim-Game”目录下执行

```bash
make run
```

## 第三方依赖

本项目使用以下开源软件：

- [nlohmann/json](https://github.com/nlohmann/json)（JSON for Modern C++）v3.12.0
  - 版权：Copyright (c) 2013-2025 Niels Lohmann
  - 许可证：[MIT](https://github.com/nlohmann/json/blob/v3.12.0/LICENSE.MIT)
  - 用途：JSON 解析与生成
  - 许可证全文见 [`LICENSES/nlohmann-json.MIT`](LICENSES/nlohmann-json.MIT)

- [yhirose/cpp-httplib](https://github.com/yhirose/cpp-httplib)（A C++ header-only HTTP/HTTPS server and client library）v0.73.0
  - 版权：Copyright (c) 2017 yhirose
  - 许可证：[MIT](https://github.com/yhirose/cpp-httplib/blob/v0.73.0/LICENSE)
  - 用途：发起HTTP/HTTPS请求
  - 许可证全文见 [`LICENSES/yhirose-cpp-httplib.MIT`](LICENSES/yhirose-cpp-httplib.MIT)

##

注：本项目开发过程中使用了AI辅助部分代码编写。