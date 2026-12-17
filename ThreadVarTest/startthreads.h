#ifndef START_THREADS_H
#define START_THREADS_H

#include <mutex>

class StartThreads
{
private:
    std::mutex mtx;

public:
    void counting(int m_nThreadNum);
    void run();
};

#endif // ifndef THREAD_RUNNER_H
