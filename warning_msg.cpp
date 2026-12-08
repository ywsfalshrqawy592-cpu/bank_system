//
// Created by youssef fathy on 02/03/2026.
//

#include "warning_msg.h"
#include <iostream>
 void warning_msg::name_war() {

     std::cout<<"The name must be alphabetic characters,"
                <<" with aminimum length of 3 and a maximum of 20"
                   <<std::endl;
 }
void warning_msg::password_war() {

     std::cout<<"Password must be 8-20 chars with out space\n";
 }
void warning_msg::salary_war() {

     std::cout<<"Salary must be 5000 or more";
 }
void warning_msg::balance_war() {

     std::cout<<"Balance must be more than 1500";
 }