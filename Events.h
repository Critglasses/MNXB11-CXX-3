#ifndef EVENTS_H
#define EVENTS_H

#include <TObject.h>
#include <iostream>
#include <cmath>

class Events : public TObject {
    public:
    Events();
    Events(int events, double px, double py, double pz);
    void magP (double px, double py, double pz) {
         mP = std::sqrt(px*px + py*py + pz*pz);
    }
    double getPx () {
        return px;
    }

    double getPy () {
        return py;
    }
    double getPz () {
        return pz;
    }
    virtual ~Events();


    ClassDef(Events, 1); 
    private:
    int events;
    double px;
    double py;
    double pz;
    double mP;
};


#endif