cmake_minimum_required(VERSION 3.10.0)
project(Shrimp-of-War VERSION 0.1.0 LANGUAGES C CXX)

find_package(SDL3 REQUIRED)

find_package(SDL3_image REQUIRED)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(Shrimp-of-War 
    "Shrimp of War/Shrimp of War/Bubble.hpp"
    "Shrimp of War/Shrimp of War/Bubble.cpp"
    "Shrimp of War/Shrimp of War/Snapping_turtle.hpp"
    "Shrimp of War/Shrimp of War/Snaping_turtle.cpp"
    "Shrimp of War/Shrimp of War/bullet.hpp"
    "Shrimp of War/Shrimp of War/bullet.cpp"
    "Shrimp of War/Shrimp of War/Enemy.hpp"
    "Shrimp of War/Shrimp of War/Enemy.cpp"
    "Shrimp of War/Shrimp of War/Entity.hpp"
    "Shrimp of War/Shrimp of War/Entity.cpp"
    "Shrimp of War/Shrimp of War/GameLoop.h"
    "Shrimp of War/Shrimp of War/GameLoop.cpp"
    "Shrimp of War/Shrimp of War/Global_Data.hpp"
    "Shrimp of War/Shrimp of War/Global_Texture.cpp"
    "Shrimp of War/Shrimp of War/Global_Texture.hpp"
    "Shrimp of War/Shrimp of War/Hitbox.hpp"
    "Shrimp of War/Shrimp of War/Jellyfish.hpp"
    "Shrimp of War/Shrimp of War/Jellyfisch.cpp"
    "Shrimp of War/Shrimp of War/Levelloader.cpp"
    "Shrimp of War/Shrimp of War/LevelLoader.h"
    "Shrimp of War/Shrimp of War/main.cpp"
    "Shrimp of War/Shrimp of War/Mantis_Shrimp.hpp"
    "Shrimp of War/Shrimp of War/Mantis_Shrimp.cpp"
    "Shrimp of War/Shrimp of War/Parallax.cpp"
    "Shrimp of War/Shrimp of War/Parallax.h"
    "Shrimp of War/Shrimp of War/Pistol_shrimp.hpp"
    "Shrimp of War/Shrimp of War/Pistol_shrimp.cpp"
    "Shrimp of War/Shrimp of War/Player.cpp"
    "Shrimp of War/Shrimp of War/Player.hpp"
    "Shrimp of War/Shrimp of War/Punch.hpp"   
    "Shrimp of War/Shrimp of War/Punch.cpp"
    "Shrimp of War/Shrimp of War/Spaceship.cpp"
    "Shrimp of War/Shrimp of War/Spaceship.hpp"
    "Shrimp of War/Shrimp of War/Torpedo.hpp"
    "Shrimp of War/Shrimp of War/Torpedo.cpp"
    "Shrimp of War/Shrimp of War/UI.h"
    "Shrimp of War/Shrimp of War/UI.cpp"
    "Shrimp of War/Shrimp of War/Vector.cpp"
    "Shrimp of War/Shrimp of War/Vector.hpp"
    "Shrimp of War/Shrimp of War/Music.h"
    "Shrimp of War/Shrimp of War/Music.cpp"
    )

target_link_libraries(Shrimp-of-War PRIVATE SDL3_image::SDL3_image SDL3::SDL3)

set(SOURCE "${CMAKE_SOURCE_DIR}/Shrimp of War/Shrimp of War/assets")
set(DEST "${CMAKE_SOURCE_DIR}/assets")
add_custom_target(link_target ALL COMMAND ${CMAKE_COMMAND} -E create_symlink ${SOURCE} ${DEST})

set(CMAKE_CXX_FLAGS "-std=c++20")