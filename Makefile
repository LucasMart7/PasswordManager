CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
SRCDIR = src
SOURCES = $(SRCDIR)/main.cpp $(SRCDIR)/Senha.cpp $(SRCDIR)/GerenciadorArquivo.cpp $(SRCDIR)/InterfaceUsuario.cpp
TARGET = password_manager.exe

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: clean