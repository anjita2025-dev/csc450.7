#include <iostream> 
#include <thread>
#include <atomic>
#include <chrono>
std::atomic<bool> reached_twenty(false);
void count_up() {
    for (int i = 0; i <= 20; ++i) {
        std::cout << "[Up  ]: " << i << "\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
    // Signal that counting up is complete
    reached_twenty.store(true, std::memory_order_release);
}
void count_down() {
    // Wait until thread 1 reaches 20
    while (!reached_twenty.load(std::memory_order_acquire)) {
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
    }
    for (int i = 20; i >= 0; --i) {
        std::cout << "[Down]: " << i << "\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
int main() {
    std::thread t1(count_up);
    std::thread t2(count_down);
    t1.join();
    t2.join();
    return 0;
}