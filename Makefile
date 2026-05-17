CXX = g++
CXXFLAGS = -std=c++17 -Iinclude

SRCS = src/main.cpp src/Account.cpp src/SavingsAccount.cpp src/CheckingAccount.cpp
TARGET = bank

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET)
