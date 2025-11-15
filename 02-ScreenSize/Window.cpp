#include <windows.h>    

int WINAPI WinMain (HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR szCmdLine, int iCmdShow) 
{
    int cxScreen, cyScreen;
    cxScreen = GetSystemMetrics (SM_CXSCREEN);
    cyScreen = GetSystemMetrics (SM_CYSCREEN);
    TCHAR   szBuffer [1024];
    wsprintf(szBuffer, TEXT("The screen is %i pixels wide by %i pixels high."), cxScreen, cyScreen);
    MessageBox(NULL, szBuffer, TEXT ("ScrnSize"), 0);
    return (0);
}

