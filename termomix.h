#ifndef TERMOMIX_H
#define TERMOMIX_H

#include "prosta.h"
#include "PoleT.h"

class Termomix {
public:
    void TStart();

private:
    bool isrunning = true;
    ProstaH prosta;
    PoleT pole;
};

#endif
