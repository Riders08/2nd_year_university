# Version minimum disponible pour la génération de ce projet
cmake_minimum_required(VERSION 2.8)

# Nom de notre projet
project(Mosaic C)

set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_C_FLAGS "-std=c99 -g -Wall")

# Ajoutez la commande link_directories pour indiquer où se trouve la bibliothèque libgame.a
link_directories(${CMAKE_SOURCE_DIR}/librairies)

# Création de l'exécutable
add_executable(game_text game_text.c)

# Besoin nécessaire au bon fonctionnement de l'exécutable
target_link_libraries(game_text game m)
