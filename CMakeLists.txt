cmake_minimum_required(VERSION 3.16)
project(OpenCVProject)

set(CMAKE_CXX_STANDARD 17)

# Set OpenCV path 
set(OpenCV_DIR "/usr/lib/cmake/opencv4")
find_package(OpenCV REQUIRED 
    COMPONENTS
        core
        imgproc
        highgui
        imgcodecs
        videoio

)

message(STATUS "OpenCV libraries: ${OpenCV_LIBS}")
message(STATUS "OpenCV include dirs: ${OpenCV_INCLUDE_DIRS}")

add_executable(${PROJECT_NAME} main.cpp)

# Link only needed components 
target_link_libraries(${PROJECT_NAME} 
    ${OpenCV_LIBS}
    -Wl,--as-needed  # Link only what's actually used
)