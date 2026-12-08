#ifndef SCREENS_H
#define SCREENS_H

class Screens {
public:
    static void bank_name();
    static void welcome();
    static void login_options();
    static int login_as();
    static void invalid(int c);
    static void logout();
    static void login_screen(int c);
    static void run_app();
};

#endif