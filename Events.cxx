#include "Events.h"


ClassImp(Events)

Events :: Events() : events{0}, px{0}, py{0}, pz{0}
{
}

Events :: Events(int events, double px, double py, double pz) :
events{events},
px{px},
py{py},
pz{pz}
{
magP(px, py, pz);
getPx();
getPy();
getPz();
}
Events :: ~Events(){}




