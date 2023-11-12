#version minimum requis
cmake_minimum_required(VERSION 2.6)

#nom du projet
project(entrainement C)

#paramétrage
set(CMAKE_C_FLAGS "-std=c99 -g -Wall")
set(CMAKE_VERBOSE_MAKEFILE ON)

#Création de mon exécutable
add_executable(entrainement entrainement.c )

#Ajout au bon fonctionnement de mon exécutable
target_link_libraries(entrainement m)