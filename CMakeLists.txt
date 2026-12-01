cmake_minimum_required(VERSION 3.14)

project(example)

find_package(pybind11 REQUIRED)
find_package(Torch REQUIRED)

pybind11_add_module(
    example
    bindings/bindings.cpp
    src/double_tensor.cpp
)

target_include_directories(
    example
    PRIVATE
    include
)

# TORCH_INSTALL_PREFIX is set by find_package(Torch) — points to the torch/ dir
find_library(TORCH_PYTHON_LIBRARY torch_python PATHS "${TORCH_INSTALL_PREFIX}/lib" REQUIRED)

target_link_libraries(
    example
    PRIVATE
    "${TORCH_LIBRARIES}"
    "${TORCH_PYTHON_LIBRARY}"
)

# cmake -B build -DCMAKE_PREFIX_PATH=/home/siva-inc5712/Desktop/pybind_libtorch/venv/lib/python3.10/site-packages/torch/share/cmake
# cmake --build build



# cmake -B build -DCMAKE_PREFIX_PATH=/home/siva-inc5712/Desktop/pybind_libtorch/libtorch
# cmake --build build





# mkdir build
# cd build
# cmake .. -DCMAKE_PREFIX_PATH=...
# make


# cmake .. -DCMAKE_PREFIX_PATH="/path/one;/path/two;/path/three"



# find path :
# find / -iname "*<packagename>*Config.cmake" 2>/dev/null
# python3 -c "import torch; print(torch.__file__)"





# python3 -c "import torch; print(torch.utils.cmake_prefix_path)"