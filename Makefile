CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra
TARGET = bank_system
OBJS = main.o Account.o Bank.o CheckingAccount.o SavingsAccount.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Bank.h SavingsAccount.h CheckingAccount.h Account.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Account.o: Account.cpp Account.h
	$(CXX) $(CXXFLAGS) -c Account.cpp

Bank.o: Bank.cpp Bank.h SavingsAccount.h Account.h
	$(CXX) $(CXXFLAGS) -c Bank.cpp

CheckingAccount.o: CheckingAccount.cpp CheckingAccount.h Account.h
	$(CXX) $(CXXFLAGS) -c CheckingAccount.cpp

SavingsAccount.o: SavingsAccount.cpp SavingsAccount.h Account.h
	$(CXX) $(CXXFLAGS) -c SavingsAccount.cpp

clean:
	del /q $(OBJS) $(TARGET).exe 2>nul || rm -f $(OBJS) $(TARGET)