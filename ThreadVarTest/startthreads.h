#ifndef START_THREADS_H
#define START_THREADS_H

#include <mutex>

class StartThreads
{
private:
    std::mutex mtx;

public:
    void cycleAdding(int m_nThreadNum);
    void start();
};

#endif // ifndef THREAD_RUNNER_H
