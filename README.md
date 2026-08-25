# Minecraft Copper Name Producer
[[English](https://github.com/JinSuperOfficial/MCCopperNameProducer/tree/main/MC%E9%93%9C%E5%88%B6%E5%93%81%E7%94%9F%E6%88%90%E5%99%A8/README_EN.md)/中文]

一键生成Minecraft中的所有铜制品生成器

---
### 使用方法
- 1.正常使用: 直接双击编译后的产物或使用命令

MSVC++
```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# 克隆项目
cd .\MCCopperNameProducer\MC铜制品生成器
# 定位到项目文件
cl.exe MC铜制品生成器.cpp
# 编译项目
.\MC铜制品生成器.exe
# 打开产物
```
gcc c++
```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# 克隆项目
cd .\MCCopperNameProducer\MC铜制品生成器
# 定位到项目文件
g++ MC铜制品生成器.cpp
# 编译项目
.\MC铜制品生成器.exe
# 打开产物
```
- 2.读取“关于”
```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# 克隆项目
cd .\MCCopperNameProducer\MC铜制品生成器
# 定位到项目文件
cl.exe MC铜制品生成器.cpp
# 编译项目
.\MC铜制品生成器.exe help
# 使用"关于"打开产物
```

---
### 原理
利用`std::ifstream`(文件输入流)读取`前缀.md`与`后缀.md`，
并且拼接合成

---
©JinSuperOfficial/金旭
