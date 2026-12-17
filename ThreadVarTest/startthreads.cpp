#include <iostream>
#include <thread>
#include "libs/DynamicLib/dynamiclib.h"
#include "startthreads.h"

void StartThreads::cycleAdding(int m_nThreadNum)
{
    for( int n = 0; n < 5; n++ ) {
        std::lock_guard<std::mutex> lock(mtx);

        std::cout << "Thread " << m_nThreadNum
                  << ": " << "" << sumVars(5.5) << std::endl;
    }

    std::cout << std::endl;
}

void StartThreads::start()
{
    std::thread tA(&StartThreads::cycleAdding, this, 1);
    std::thread tB(&StartThreads::cycleAdding, this, 2);
    std::thread tC(&StartThreads::cycleAdding, this, 3);
    std::thread tD(&StartThreads::cycleAdding, this, 4);

    tA.join();
    tB.join();
    tC.join();
    tD.join();
    std::cin.get();
}
// StartThreads::run
