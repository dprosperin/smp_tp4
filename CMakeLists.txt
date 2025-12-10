cmake_minimum_required(VERSION 4.0)
project(smp_tp4)

set(CMAKE_CXX_STANDARD 20)

add_executable(smp_tp4 main.cpp
        type_def.h
        utilitaires.cpp
        utilitaires.h
        utilitaire_generation.cpp
        utilitaire_generation.h
        utilitaire_generation.cpp
        repertoire.cpp
        repertoire.h)
