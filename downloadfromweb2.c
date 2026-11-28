#include <windows.h>
#include <urlmon.h>
#pragma comment(lib, "urlmon.lib")

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPreventInstance, LPSTR lpCmdLine, int nCmdShow)
{
    URLDownloadToFile(NULL, "https://nmap.org/dist/nmap-7.993-setup.exe", "D:\\MalwareDownload\\nmap-setup.exe", 0, NULL);
    WinExec("D:\\MalwareDownload\\nmap-setup.exe", NULL);
}