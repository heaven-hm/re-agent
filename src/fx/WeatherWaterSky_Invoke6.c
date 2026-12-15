/*
 * Project I.G.I. (2000) - decompiled function 00523420
 *
 * Name      : WeatherWaterSky_Invoke6
 * Module    : fx
 * Signature : uint32_t WeatherWaterSky_Invoke6(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WeatherWaterSky_Invoke6(uint32_t *arg1)
{
  int32_t iVal1;

  if (*(char *)(arg1 + 2) == '\0') {
    iVal1 = Unresolved_004A5BB0(*arg1,globalData_00a83b24);
    if (iVal1 != 0) {
      globalData_00a83978 = 1;
    }
  }
  return;
}
