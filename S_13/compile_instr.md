Из корня репозитория.

## macOS

```sh
cmake -S S_13/Task_01 -B S_13/Task_01/build
cmake --build S_13/Task_01/build
./S_13/Task_01/build/uni_app

cmake -S S_13/Task_02 -B S_13/Task_02/build
cmake --build S_13/Task_02/build
./S_13/Task_02/build/robot_app
```

## Windows (Developer PowerShell for VS)

```powershell
chcp 65001
[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new()
cmake -S S_13/Task_01 -B S_13/Task_01/build-windows -G "NMake Makefiles"
cmake --build S_13/Task_01/build-windows
.\S_13\Task_01\build-windows\uni_app.exe

cmake -S S_13/Task_02 -B S_13/Task_02/build-windows -G "NMake Makefiles"
cmake --build S_13/Task_02/build-windows
.\S_13\Task_02\build-windows\robot_app.exe
```
