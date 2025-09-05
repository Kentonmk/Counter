#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

void countUp() {
    for (int i = 1; i <= 20; ++i) {
        cout << "Thread 1 (up): " << i << '\n';
        this_thread::sleep_for(chrono::milliseconds(150));
    }
}

void countDown() {
    for (int i = 20; i >= 0; --i) {
        cout << "Thread 2 (down): " << i << '\n';
        this_thread::sleep_for(chrono::milliseconds(150));
    }
}

int main() {
    cout << "Starting C++ concurrency demo...\n";

    // Start thread 1 (count up)
    thread t1(countUp);
    t1.join(); // ensure t1 finishes before starting t2

    // Start thread 2 (count down)
    thread t2(countDown);
    t2.join();

    cout << "Both threads completed!\n";
    return 0;
}

