# ==========================================
#   Unity Project - A Test Framework for C
#   Copyright (c) 2007 Mike Karlesky, Mark VanderVoord, Greg Williams
#   [Released under MIT License. Please refer to license.txt for details]
# ==========================================

#We try to detect the OS we are running on, and adjust commands as needed
ifeq ($(OS),Windows_NT)
  ifeq ($(shell uname -s),) # not in a bash-like shell
	CLEANUP = del /F /Q
	MKDIR = mkdir
  else # in a bash-like shell, like msys
	CLEANUP = rm -f
	MKDIR = mkdir -p
  endif
	TARGET_EXTENSION=.exe
else
	CLEANUP = rm -f
	MKDIR = mkdir -p
	TARGET_EXTENSION=.out
endif

C_COMPILER=gcc
UNITY_ROOT=./test/Unity

TARGET_BASE1=TESTZero
TARGET1 = $(TARGET_BASE1)$(TARGET_EXTENSION)
SRC_FILES1=$(UNITY_ROOT)/unity.c zero.c test/TestZero.c  test/test_runners/TestZero_Runner.c
TARGET2 = TESTHorner$(TARGET_EXTENSION)
SRC_FILES2=$(UNITY_ROOT)/unity.c zero.c test/TestHorner.c
INC_DIRS=-I. -I$(UNITY_ROOT)
SYMBOLS = -DUNITY_OUTPUT_COLOR

all: clean default

default: $(SRC_FILES1) $(SRC_FILES2) main.c
	$(C_COMPILER) -Wall $(INC_DIRS) $(SYMBOLS) $(SRC_FILES1) -o $(TARGET1)
	./$(TARGET1)
	$(C_COMPILER) -Wall $(INC_DIRS) $(SYMBOLS) -DUNITY_INCLUDE_DOUBLE $(SRC_FILES2) -o $(TARGET2)
	./$(TARGET2)


clean:
	$(CLEANUP) $(TARGET1) $(TARGET2)

ci: default
