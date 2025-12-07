cmake_minimum_required(VERSION 3.31.6)
project(DogsLife)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static")

add_executable(NewDogsRepo main.cpp
        
        
	    Cashier.cpp
        Cashier.h
        Human.cpp
        Human.h
        Interactions.cpp
        Interactions.h
	    Loader.cpp
        Loader.h
	    Manager.cpp
	    Manager.h
    	Product_Hall.cpp
	    Product_Hall.h
	    Storage.cpp
	    Storage.h
	    Store.cpp
    	Store.h
        Test.cpp
        Test.h
        Visitor.cpp
        Visitor.h "Cash_Register.cpp" "Cash_Register.h" )
