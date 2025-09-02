//Q1
#include <iostream>
#include <future>
#include <vector>
long long calculatePartialSum(long long start, long long end) {
    long long sum = 0;
    for (long long i = start; i <= end; ++i) {
        sum += i;
    }
    return sum;
}

int main() {
    std::cout << "Main thread: Starting asynchronous calculation..." << std::endl;
    const long long total_limit = 1000000000;
    const long long mid_point = total_limit / 2;
    std::future<long long> future1 = std::async(std::launch::async, calculatePartialSum, 1, mid_point);
    std::future<long long> future2 = std::async(std::launch::async, calculatePartialSum, mid_point + 1, total_limit);

    std::cout << "Main thread: Waiting for results from both tasks..." << std::endl;
    long long result1 = future1.get();
    long long result2 = future2.get();

    long long total_sum = result1 + result2;

    std::cout << "Main thread: The final calculated sum is: " << total_sum << std::endl;

    return 0;
}
//Q2
/*
asynchronous progamming solves blocking.a long running operation  will and can block the main thread. it will leave other users to wait. asynchrnous programming allows htese processes to run in the background
*/
//Q3
/*
concurrency ability to run all the tasks at once,it doesn't have to be done on the same time . parallelism  is the ability to un all  the task at once. simultaneous execution.
*/
//Q4
/*
a future is an placeholder that acts as a result of asynchronously running.it provides the access asynchronously when it ready to be retrieved
a promise is use to promise the result of the future it is owned by thread or by stack
*/