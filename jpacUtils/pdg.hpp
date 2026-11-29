// Masses, widths, and other constants of interest
// Most come from the PDG. There's probably a better way to import these with the PDG API 
// but I dont know it 
//
// ------------------------------------------------------------------------------
// Author:       Daniel Winney (2026)
// Affiliation:  Instituto de Ciencias Nucleares (ICN)
//               Universidad Nacional Autonoma de Mexico (UNAM)
// Email:        daniel.winney@nucleares.unam.mx
// ------------------------------------------------------------------------------

#ifndef PDG_HPP
#define PDG_HPP

namespace jpacUtils
{
    // ---------------------------------------------------------------------------
    // Meson masses [in GeV]
    
    // Light mesons
    const double M_KAON_PM  = 0.493677;
    const double M_KAON_0   = 0.497611;
    const double M_KAON_AVG = (M_KAON_PM + M_KAON_0)/2;
    const double M_PION_PM  = 0.13957039;
    const double M_PION_0   = 0.1349768;
    const double M_PION_AVG = (M_PION_PM + M_PION_0)/2;
    const double M_PION      = M_PION_PM;
    const double M_KAON      = M_KAON_PM;
    
    const double M_ETA       = 0.54753;
    const double M_RHO       = 0.77526;
    const double M_OMEGA     = 0.78265;
    const double M_PHI       = 1.01956;
    const double M_F2        = 1.2754;
    const double M_B1        = 1.229;
    const double M_A2        = 1.3186;

    // Charmed mesons
    const double M_D         = 1.86484;
    const double M_DSTAR     = 2.00685;

    // Charmonium 
    const double M_JPSI      = 3.096;
    const double M_PSI2S     = 3.686;
    const double M_UPSILON1S = 9.4603;
    const double M_UPSILON2S = 10.02336;
    const double M_UPSILON3S = 10.3552;
    const double M_CHIC1     = 3.51067;

    // Exotic Mesons
    const double M_X3872     = 3.87169;
    const double M_Y4260     = 4.220;
    const double M_ZC3900    = 3.8884;
    const double M_ZB10610   = 10.6072;
    const double M_ZB10650   = 10.6522;

    // ---------------------------------------------------------------------------
    // Baryons masses [in GeV]

    // Light baryon
    const double M_PROTON    = 0.938272;
    const double M_LAMBDA    = 1.1157;
    const double M_DELTA     = 1.23055;

    // Charmed baryons
    const double M_LAMBDAC   = 2.28646;

    // ---------------------------------------------------------------------------
    // Decay constants [in GeV]

    const double F_JPSI      = 0.278;
    const double F_UPSILON1S = 0.23345;
    const double F_UPSILON2S = 0.16563;
    const double F_UPSILON3S = 0.1431;
};

#endif
