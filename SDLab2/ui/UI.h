//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_UI_H
#define SEM3_BANCOMAT_UI_H

#pragma once
#include "../service/Service.h"

class UI
{
private:
    Service srv;

    void meniu() const;

public:
    UI();

    void run();
};

#endif // SEM3_BANCOMAT_UI_H
