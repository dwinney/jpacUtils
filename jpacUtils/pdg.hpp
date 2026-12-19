// Masses, widths, and other constexprants of interest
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
    constexpr double M_KAON_PM  = 0.493677;
    constexpr double M_KAON_0   = 0.497611;
    constexpr double M_KAON_AVG = (M_KAON_PM + M_KAON_0)/2;
    constexpr double M_PION_PM  = 0.13957039;
    constexpr double M_PION_0   = 0.1349768;
    constexpr double M_PION_AVG = (M_PION_PM + M_PION_0)/2;
    constexpr double M_PION      = M_PION_PM;
    constexpr double M_KAON      = M_KAON_PM;
    
    constexpr double M_ETA       = 0.54753;
    constexpr double M_RHO       = 0.77526;
    constexpr double M_OMEGA     = 0.78265;
    constexpr double M_PHI       = 1.01956;
    constexpr double M_F2        = 1.2754;
    constexpr double M_B1        = 1.229;
    constexpr double M_A2        = 1.3186;

    // Charmed mesons
    constexpr double M_D         = 1.86484;
    constexpr double M_DSTAR     = 2.00685;

    // Charmonium 
    constexpr double M_JPSI      = 3.096;
    constexpr double M_PSI2S     = 3.686;
    constexpr double M_UPSILON1S = 9.4603;
    constexpr double M_UPSILON2S = 10.02336;
    constexpr double M_UPSILON3S = 10.3552;
    constexpr double M_CHIC1     = 3.51067;

    // Exotic Mesons
    constexpr double M_X3872     = 3.87169;
    constexpr double M_Y4260     = 4.220;
    constexpr double M_ZC3900    = 3.8884;
    constexpr double M_ZB10610   = 10.6072;
    constexpr double M_ZB10650   = 10.6522;

    // ---------------------------------------------------------------------------
    // Baryons masses [in GeV]

    // Light baryon
    constexpr double M_PROTON    = 0.938272;
    constexpr double M_LAMBDA    = 1.1157;
    constexpr double M_DELTA     = 1.23055;

    // Charmed baryons
    constexpr double M_LAMBDAC   = 2.28646;

    // ---------------------------------------------------------------------------
    // Decay constexprants [in GeV]

    constexpr double F_JPSI      = 0.278;
    constexpr double F_UPSILON1S = 0.23345;
    constexpr double F_UPSILON2S = 0.16563;
    constexpr double F_UPSILON3S = 0.1431;
};

#endif
