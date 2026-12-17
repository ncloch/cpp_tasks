#include <iostream>
#include <thread>
#include "libs/DynamicLib/dynamiclib.h"
#include "startthreads.h"

void StartThreads::counting(int m_nThreadNum)
{
    for( int n = 0; n < 5; n++ ) {
        std::lock_guard<std::mutex> lock(mtx);

        std::cout << "Thread " << m_nThreadNum
                  << ": " << "" << addValue(5.5) << std::endl;
    }

    std::cout << std::endl;
}

void StartThreads::run()
{
    std::thread tA(&StartThreads::counting, this, 1);
    std::thread tB(&StartThreads::counting, this, 2);
    std::thread tC(&StartThreads::counting, this, 3);
    std::thread tD(&StartThreads::counting, this, 4);

    tA.join();
    tB.join();
    tC.join();
    tD.join();
    std::cin.get();
}
// StartThreads::run
