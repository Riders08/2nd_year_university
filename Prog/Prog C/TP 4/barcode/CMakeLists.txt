#Limitation de la version disponible
cmake_minimum_required(VERSION 2.6)

#nom du projet
project(barcode C)

#config base
set(CMAKE_C_FLAGS "-std=c99 -g -Wall")
set(CMAKE_VERBOSE_MAKEFILE ON)

#Création des librairies si besoin
#add_library(lib_exo .c)

#Création des exécutables
add_executable(exo0 exercice_0.c)
add_executable(exo1 exercice_1.c)
add_executable(exoFinal student.c)

#Création de l'éxecutable unique 
add_custom_target(barcode)

#Ajout des divers exécutables vers le principal exécutatable
add_dependencies(barcode exo0 exo1 exoFinal)

#Ajout nécessaires au bon fonctionnement de l'exécutable principal
target_link_libraries(barcode m)

