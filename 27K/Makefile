# ProjeSon - Yalnızca Derleme ve Bağlama İşlemi (Make)

CXX           = clang++
MKDIR         = mkdir -p
RM            = rm -rf

# Dizinler
SRC_DIR       = Sources
INC_DIR       = Headers
IMU_DIR       = imu_lib
BUILD_DIR     = build
QT_DIR        = /home/selinay/Qt/6.8.3/gcc_64

# Hedef Uygulama
TARGET        = $(BUILD_DIR)/ProjeSon

# Derleme Bayrakları
DEFINES       = -DQT_OPENGLWIDGETS_LIB -DQT_WIDGETS_LIB -DQT_OPENGL_LIB -DQT_GUI_LIB -DQT_CORE_LIB
CXXFLAGS      = -pipe -g -std=gnu++17 -Wall -Wextra -fPIC $(DEFINES)

# Include Yolları (Tüm başlık dosyalarının ve Qt'nin bulunduğu yollar)
INCPATH       = -I. -I$(INC_DIR) -I$(IMU_DIR) \
                -I$(QT_DIR)/include \
                -I$(QT_DIR)/include/QtOpenGLWidgets \
                -I$(QT_DIR)/include/QtWidgets \
                -I$(QT_DIR)/include/QtOpenGL \
                -I$(QT_DIR)/include/QtGui \
                -I$(QT_DIR)/include/QtCore

# Kütüphaneler ve Linker
LFLAGS        = -Wl,-rpath,$(QT_DIR)/lib
LIBS          = -lassimp -L$(IMU_DIR) -lmti7driver \
                $(QT_DIR)/lib/libQt6OpenGLWidgets.so \
                $(QT_DIR)/lib/libQt6Widgets.so \
                $(QT_DIR)/lib/libQt6OpenGL.so \
                $(QT_DIR)/lib/libQt6Gui.so \
                $(QT_DIR)/lib/libQt6Core.so \
                -lpthread -lGL

# Kaynak Dosyaları
SOURCES_SRC   = $(wildcard $(SRC_DIR)/*.cpp)
SOURCE_MAIN   = main.cpp

# Obje Dosyaları
OBJECTS       = $(patsubst $(SRC_DIR)/%.cpp, $(BUILD_DIR)/%.o, $(SOURCES_SRC)) \
                $(patsubst %.cpp, $(BUILD_DIR)/%.o, $(SOURCE_MAIN))

# Kurallar
all: prepare $(TARGET)

prepare:
	@$(MKDIR) $(BUILD_DIR)

# Bağlama İşlemi
$(TARGET): $(OBJECTS)
	$(CXX) $(LFLAGS) -o $@ $^ $(LIBS)

# Sources dizinindeki cpp dosyalarını derleme
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
	$(CXX) -c $(CXXFLAGS) $(INCPATH) -o $@ $<

# Ana dizindeki cpp (main.cpp) dosyasını derleme
$(BUILD_DIR)/%.o: %.cpp
	$(CXX) -c $(CXXFLAGS) $(INCPATH) -o $@ $<

clean:
	$(RM) $(BUILD_DIR)
