#include <TObject.h>
#include "Events.h"

void write(TString file_name = "tree_file", Int_t nEvents = 10000);
void write(TString filename, Int_t nEvents)
{
    TFile *file = new TFile("tree_file.root", "RECREATE");
    TTree *tree = new TTree("tree", "Event tree");
    Events *event{nullptr};
    tree->Branch("event", &event);

    Int_t nTracks;
    TRandom3 *r3 = new TRandom3();
    double px, py, pz, magP;
    int ev;
    for (Int_t counter{0}; counter < nEvents; counter++)
    {
        px = gRandom->Gaus(0, 0.2);
        py = gRandom->Gaus(0, 0.2);
        pz = gRandom->Gaus(0, 0.2);
        event = new Events(ev, px, py, pz);
        tree->Fill();
        delete event;
    }
    tree->AutoSave();
    file->Close();
}