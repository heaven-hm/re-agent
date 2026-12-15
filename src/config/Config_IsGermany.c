/*
 * Project I.G.I. (2000) - decompiled function 00403B30
 *
 * Name      : Config_IsGermany
 * Module    : config
 * Signature : uint32_t Config_IsGermany(uint32_t * out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_IsGermany(uint32_t * out)
{
  int32_t german;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  stackBytes_18[0] = AppContext_IsGerman();
  german = AppContext_IsGerman();
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)german;
  uintPtr2 = stackBytes_18;
  for (german = 6; german != 0; german = german + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return 0;
}
