cmake_minimum_required(VERSION 3.5)
project(OpenDIS-Examples VERSION 1.0.0)

# include GNUInstallDirs Module to get more generic directory handling
include(GNUInstallDirs)

# set cmake module path
list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

# Require the OpenDIS6 target
if(NOT TARGET OpenDIS6)
  find_package(OpenDIS REQUIRED)
endif()

# SDL2 is required to build the examples
find_package(SDL2 REQUIRED)
find_package(SDL2_net REQUIRED)

# create list of ExampleDIS6Sender source files
set(exampledis6sender_src
  dis6/main.cpp
  Connection.cpp
  dis6/Utils.cpp
  Timer.cpp
)

# Define ExampleDIS6Sender Executable
add_executable(ExampleDIS6Sender ${exampledis6sender_src})

# Link OpenDIS into ExampleDIS6Sender
target_link_libraries(ExampleDIS6Sender PRIVATE OpenDIS6 SDL2::Main SDL2::Net)

# create list of ExampleDIS6Receiver source files
set(exampledis6receiver_src
  dis6/main_receive.cpp
  Connection.cpp
  dis6/Utils.cpp
  Timer.cpp
  dis6/EntityStatePduProcessor.cpp
)

# Define ExampleDIS6Receiver Executable
add_executable(ExampleDIS6Receiver ${exampledis6receiver_src})

# Link OpenDIS into ExampleDIS6Receiver
target_link_libraries(ExampleDIS6Receiver PRIVATE OpenDIS6 SDL2::Main SDL2::Net)

# Require the OpenDIS7 target
if(NOT TARGET OpenDIS7)
  find_package(OpenDIS REQUIRED)
endif()

# create list of ExampleDIS7Sender source files
set(exampledis7sender_src
  dis7/main.cpp
  Connection.cpp
  dis7/Utils.cpp
  Timer.cpp
)

# Define ExampleDIS7Sender Executable
add_executable(ExampleDIS7Sender ${exampledis7sender_src})

# Link OpenDIS into ExampleDIS7Sender
target_link_libraries(ExampleDIS7Sender PRIVATE OpenDIS7 SDL2::Main SDL2::Net)

# create list of ExampleDIS7Receiver source files
set(exampledis7receiver_src
  dis7/main_receive.cpp
  Connection.cpp
  dis7/Utils.cpp
  Timer.cpp
  dis7/EntityStatePduProcessor.cpp
)

# Define ExampleDIS7Receiver Executable
add_executable(ExampleDIS7Receiver ${exampledis7receiver_src})

# Link OpenDIS into ExampleDIS7Receiver
target_link_libraries(ExampleDIS7Receiver PRIVATE OpenDIS7 SDL2::Main SDL2::Net)

# if Windows add M_PI definition
# - issues occurred during testing in Visual Studio
if (WIN32)
  target_compile_definitions(ExampleDIS6Sender PRIVATE M_PI=3.14159265358979323846)
  target_compile_definitions(ExampleDIS6Receiver PRIVATE M_PI=3.14159265358979323846)
  target_compile_definitions(ExampleDIS7Sender PRIVATE M_PI=3.14159265358979323846)
  target_compile_definitions(ExampleDIS7Receiver PRIVATE M_PI=3.14159265358979323846)
endif (WIN32)

install(TARGETS ExampleDIS6Sender ExampleDIS6Receiver ExampleDIS7Sender ExampleDIS7Receiver DESTINATION ${CMAKE_INSTALL_BINDIR})
