rm build
mkdir build
cd build
cmake ..
cmake --build . --config Debug 

copy /Y src\engine\core\Debug\spectra.exe ..\bin\
copy /Y src\engine\core\Debug\spectra.pdb ..\bin\
