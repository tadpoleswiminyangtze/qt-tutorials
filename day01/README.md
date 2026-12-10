# Day01


## QT环境与工具链

```
qmake6 -v    # qt版本信息
qtcreator    # qt集成开发环境
assistant6   # qt帮助手册
```

## 创建和编译

```
qmake6 -project      # 创建pro文件
qmake6               # 生成makefile文件
make                 # 编译
```

### 编译过程
```
g++ -c -pipe -O2 -Wall -Wextra -D_REENTRANT -DQT_NO_DEBUG -DQT_WIDGETS_LIB -DQT_GUI_LIB -DQT_CORE_LIB 
-I. 
-I. 
-I/usr/include/x86_64-linux-gnu/qt6 
-I/usr/include/x86_64-linux-gnu/qt6/QtWidgets 
-I/usr/include/x86_64-linux-gnu/qt6/QtGui 
-I/usr/include/x86_64-linux-gnu/qt6/QtCore 
-I. 
-I/usr/lib/x86_64-linux-gnu/qt6/mkspecs/linux-g++ -o main.o main.cpp

g++ -Wl,-O1 -Wl,-rpath-link,/usr/lib/x86_64-linux-gnu -o hello  main.o   
/usr/lib/x86_64-linux-gnu/libQt6Widgets.so 
/usr/lib/x86_64-linux-gnu/libQt6Gui.so 
/usr/lib/x86_64-linux-gnu/libGLX.so 
/usr/lib/x86_64-linux-gnu/libOpenGL.so 
/usr/lib/x86_64-linux-gnu/libQt6Core.so -lpthread -lGLX -lOpenGL
```




















