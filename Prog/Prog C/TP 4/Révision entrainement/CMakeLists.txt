#Limitation de la version possible
cmake_minimum_required(VERSION 2.8)

#Nom du projet
project(REVISION C)

set(CMAKE_VERBOSE_MAKEFILE ON)
set(C_MAKE_C_FLAGS "-std=c99 -g -Wall")

#création du librairie
add_library(lib_revision revision3.c)

#création des exécutables
add_executable(revision_pointeur revision.c)
add_executable(revision_adresse revision2.c)
add_executable(revision_struct revision3.c)
add_executable(revision_all_theme revision4.c)

#création d'un seul et même exécutable
add_custom_target(summean)

#Lien entre mon unique exécutables avec les autres exécutables
add_dependencies(summean revision_pointeur revision_adresse revision_struct revision_all_theme)

#ajout nécessaire pour le bon fonctionnement de l'exécutable
target_link_libraries(summean lib_revision)