@echo off
C:\msys64\mingw64\bin\g++.exe main.cpp glad.c -Iinclude -o main.exe -lglfw3 -lopengl32 -lgdi32 -static-libgcc -static-libstdc++ && main.exe