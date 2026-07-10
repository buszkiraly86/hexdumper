CXX=g++-15
CXX_FLAGS=-std=c++23 -Wall
TARGET=hexdumper

all: ${TARGET}

${TARGET}: src/main.cpp
	${CXX} ${CXX_FLAGS} -o ${TARGET} src/main.cpp

clean:
	rm -rf ./${TARGET}