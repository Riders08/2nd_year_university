#version minimum requise
cmake_minimum_required(VERSION 2.8)
#nom du projet
project(TSP C)
set(CMAKE_VERBOSE_MAKEFILE ON) 
set(CMAKE_C_FLAGS "-std=c99 -g -Wall")
#création d'une librairy
##version alternative avec librairie statique 
add_library(tsp tsp.c memoire.c matrice2d.c)

#création de mes executables
add_executable(convert convert.c matrice2d.c tsp.c memoire.c)
add_executable(solve solve.c matrice2d.c tsp.c memoire.c)

# lien entre mes exécutables
add_custom_target(TSP)

# Ajoutez les dépendances vers les exécutables à la cible TSP
add_dependencies(TSP convert solve)

# Lien des bibliothèques et spécification des options de compilation
target_link_libraries(convert  libm.a m)
target_link_libraries(solve  libm.a m)