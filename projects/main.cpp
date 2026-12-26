#include "pch.hpp" 
int main(){

    std::ifstream meminfo("/proc/meminfo");
    if(!meminfo.is_open()){
        std::cerr << "Failed to open /proc/meminfo" << std::endl;
        return 1; 
    }

    std::string key;
    long value = 0 ;
    std::string unit ;

    long total_kb = 0;
    long available_kb = 0;

    while(meminfo >> key >> value >> unit){
        if(key == "MemTotal:"){
            total_kb = value ;
        }
        else if ( key == "MemAvailable:"){
            available_kb = value;
        }

        if(total_kb > 0 && available_kb > 0){
            break;
        }
    }
        meminfo.close();

        long used_kb = total_kb - available_kb;
        double used_percentage = (double)used_kb / total_kb * 100;

        std::cout << "Memory Usage: " << used_percentage << "%" << std::endl;
        std::cout << "Total Memory: " << total_kb << " kB" << std::endl;
        std::cout << "Available Memory: " << available_kb << " kB" << std::endl;
        std::cout << "Used Memory: " << used_kb << " kB" << std::endl;

        return 0;

    

}