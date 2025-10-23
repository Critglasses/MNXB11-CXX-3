#include <TObject.h>
#include "Events.h"
void read()
{

    
    auto file = TFile::Open("tree_file.root", "READ");
    TTree *T = dynamic_cast<TTree*>(file->Get("tree"));
    Events *event{nullptr};
    T->SetBranchAddress("event", &event);
    Long64_t N = T->GetEntries();
    TH2D *hist = new TH2D("hist", "My Histogram", 100, -1, 1, 100, -1, 1);
    for (Long64_t i = 0; i < N; i++){
        T->GetEntry(i);
        hist->Fill(event->getPx(), event->getPy());
    }

    auto *c1 = new TCanvas("c1", "c1");
    hist->Draw("scatter");
    auto *c2 = new TCanvas("c2", "c2");
    T->Draw("px*py:pz", "mP>0.2");
    
}
