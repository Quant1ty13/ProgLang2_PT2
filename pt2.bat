@echo on

g++ -m64 -Wall -O2 -std=c++17 -c mathoperators.cpp
g++ -m64 -Wall -O2 -std=c++17 -c pt2.cpp
g++ -m64 -Wall -O2 -std=c++17 mathoperators.o pt2.o -o pt2 -static-libgcc -static-libstdc++

pause
exit