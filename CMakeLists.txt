cmake_minimum_required(VERSION 4.1)
project(final_version)

set(CMAKE_CXX_STANDARD 20)

add_executable(final_version main.cpp
        Parser.cpp
        Parser.h
        file_helper.cpp
        file_helper.h
        DataSourceInterface.cpp
        DataSourceInterface.h
        file_manager.cpp
        file_manager.h
        Employee.cpp
        Employee.h
        Person.cpp
        Person.h
        Client.cpp
        Client.h
        Admin.cpp
        Admin.h
        Validation.cpp
        Validation.h
        warning_msg.cpp
        warning_msg.h
        id_generator.cpp
        id_generator.h
        employee_manager.cpp
        employee_manager.h
        admin_manager.cpp
        admin_manager.h
        screens.cpp
        screens.h
        client_manager.cpp
        client_manager.h
        utils.cpp
        utils.h
        utils.cpp
        utils.h)
