# Minecraft Copper Name Producer\
[English/[中文]((https://github.com/JinSuperOfficial/MCCopperNameProducer/tree/main/README.md))]

---
> [!IMPORTANT]
> Something might used `Machine translation`.
> if you wanna a better answer,
> you can read `README.md`(`中文版`)
### Usage

- 1. Normal usage: Double-click the compiled executable directly, or use the following commands.

**MSVC++**

```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# Clone the repository

cd .\MCCopperNameProducer\MC铜制品生成器
# Navigate to the project directory

cl.exe MC铜制品生成器.cpp
# Compile the project

.\MC铜制品生成器.exe
# Run the executable
````
gcc c++
```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# Clone the repository

cd .\MCCopperNameProducer\MC铜制品生成器
# Navigate to the project directory

g++.exe MC铜制品生成器.cpp
# Compile the project

.\MC铜制品生成器.exe
# Run the executable
```
* 2. View "About"

```Shell
git clone https://github.com/JinSuperOfficial/MCCopperNameProducer
# Clone the repository

cd .\MCCopperNameProducer\MC铜制品生成器
# Navigate to the project directory

cl.exe MC铜制品生成器.cpp
# Compile the project

.\MC铜制品生成器.exe help
# Run the executable with the "help" argument to view the About information
```

---

### Principle

The program uses `std::ifstream` (input file stream) to read `前缀.md` and `后缀.md`, then concatenates their contents to generate the final result.

---

© JinSuperOfficial / 金旭


