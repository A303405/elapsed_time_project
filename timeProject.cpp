#include <iostream>
#include <ctime>

int main(){

    int interval = 1;

    std::time_t currentTime = std::time(nullptr);
    std::time_t trackingTime  = std::time(nullptr);
    for(int i = 0; ; i++){
        //while loop
        for(int j = 0; j < interval; j++){
            while(currentTime == trackingTime){
                trackingTime = std::time(nullptr);
            }
            currentTime = trackingTime;
        }
        std::cout << "time elapsed: " << i << std::endl;
    }
    return 0;
}