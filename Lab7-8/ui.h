#pragma once
#include "service.h"

class UI
{
private:
    Service service;
    void printMenu();
    void uiAdauga();
    void uiAfiseaza(const Repo &r);
    void uiEliminaAp();
    void uiEliminaInterval();
    void uiEliminaTip();
    void uiInlocuiesteSuma();
    void uiAfiseazaTotalTip();
    void uiFiltreazaAp();
    void uiUndo();

public:
    UI();
    ~UI();
    void run();
};