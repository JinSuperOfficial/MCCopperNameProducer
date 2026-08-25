#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <Windows.h>
#include <shellapi.h>
#define URL "https://www.github.com/JinSuperOfficial/"//待会上传后记得填上
enum {FILE_CANNOT_OPEN=1 , ABOUT_EXIT=0};//exit

int main(int argc, char* args[])
{
	SetConsoleOutputCP(CP_UTF8); // 求求tm的编码别报错了！！！
	if (args[1]=="help"||argc>=2)
	{std::cout<<"JinSuper/RSProducer("<<URL<<")"<< std::endl;return ABOUT_EXIT; }
	std::ifstream fin_pre("前缀.txt");
	std::ifstream fin_suf("后缀.txt");

	if (!fin_pre || !fin_suf)
	{
		std::cerr << "文件打开失败，请尝试在GitHub重新下载前缀.txt与后缀.txt，同时保证程序拥有足够的空间" << std::endl;
		ShellExecute(NULL, TEXT("open"), TEXT(URL), NULL, NULL, SW_SHOWNORMAL);
		return FILE_CANNOT_OPEN;
	}

	std::vector<std::string> pres;
	std::vector<std::string> sufs;

	std::string line;

	//直接排除第一行(我是天才啊)
	std::getline(fin_pre, line);

	while (std::getline(fin_pre, line))
	{
		pres.push_back(line);
	}

	// 跳过注释
	std::getline(fin_suf, line);

	while (std::getline(fin_suf, line))
	{
		sufs.push_back(line);
	}

	// 输出所有组合
	for (const std::string& pre : pres)
	{
		for (const std::string& suf : sufs)
		{
			std::cout << pre + suf << '\n';
		}
	}
}