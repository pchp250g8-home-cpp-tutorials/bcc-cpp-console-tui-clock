#include <iostream>
#include <tchar.h>
#include <chrono>
#include <string>
#include <thread>
#include "constream.hpp"

int _tmain(int argc, _TCHAR* argv[])
{
	using namespace std;
    using namespace conio;
    clrscr(cout);
    do
    {
       const auto now = std::chrono::system_clock::now();
       const std::time_t t_c = std::chrono::system_clock::to_time_t(now);
       const std::string strtime = std::ctime(&t_c);
       cout << setcrsrtype(0) << setxy(1,1)
       		<< "Time:" << strtime.substr(11,8);
       this_thread::sleep_for(1000ms);
    }while(!kbhit());
}
