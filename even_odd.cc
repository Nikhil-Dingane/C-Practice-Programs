#include <iostream>
#include <mutex>
#include <thread>
#include <condition_variable>

int counter = 0, max = 20;
std::mutex m;
std::condition_variable cv;

void printEven()
{
	while(true)
	{
		{
			std::unique_lock<std::mutex> lock(m);
			cv.wait(lock, [](){
				return !(counter % 2) || counter > max;
			});

			if(counter > max)
				return;

			std::cout << "Even: " << counter << std::endl;
			counter++;
		}
		cv.notify_one();
	}
}

void printOdd()
{
	while(true)
	{
		{
			std::unique_lock<std::mutex> lock(m);
			cv.wait(lock, [](){
				return (counter % 2) || counter > max;
			});

			if(counter > max)
				return;

			std::cout << "Odd: " << counter << std::endl;
			counter++;
		}
		cv.notify_one();
	}
}

int main()
{
	std::thread t1(printEven);
	std::thread t2(printOdd);

	t1.join();
	t2.join();
	return 0;
}
