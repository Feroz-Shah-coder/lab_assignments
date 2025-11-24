
g++ src\main.cpp src\add.cpp src\sub.cpp src\mul.cpp src\divide.cpp -I include -o build\calculator

mkdir release
copy build\calculator.exe release\
copy README.md release\
copy LICENSE release\
copy RELEASE_NOTES.md release\

powershell Compress-Archive -Path release\* -DestinationPath calculator-v1.0.0.zip
