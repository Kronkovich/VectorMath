del /s /f /q .\build
mkdir .\build

cd ./build
cmake ../CMakeLists.txt

cd ..

cmake --build build