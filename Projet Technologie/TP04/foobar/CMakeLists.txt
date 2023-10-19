#version minimale de cmake nécessaire
cmake_minimum_required(VERSION 2.8)
#nom du projet
project (foobar C)
set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_C_FLAGS "-std=c99 -g -Wall")
#creation d'une librairy
add_library(lib_foobar foo.c bar.c)
#creation de l'exécutable
add_executable(foobar foobar.c)
#ajout des divers librairies ou autres au bon fonctionnements de l'exécutable
target_link_libraries(foobar lib_foobar m)
