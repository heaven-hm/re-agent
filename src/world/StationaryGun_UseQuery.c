/*
 * Project I.G.I. (2000) - decompiled function 00474E30
 *
 * Name      : StationaryGun_UseQuery
 * Module    : world
 * Signature : uint32_t StationaryGun_UseQuery(int32_t object, int32_t quat)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_UseQuery(int32_t object, int32_t quat)
{
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(object + 0x21c) == '\0') {
    Model_GetPoint(&stackDouble_18,object,0);
    stackDouble_18 = stackDouble_18 + *(double *)(object + 0x20);
    stackDouble_10 = stackDouble_10 + *(double *)(object + 0x28);
    stackDouble_8 = stackDouble_8 + *(double *)(object + 0x30);
    if (0.0 <= (double)*(float *)(object + 0x74) * (*(double *)(quat + 8) - stackDouble_18) +
               (double)*(float *)(object + 0x80) * (*(double *)(quat + 0x10) - stackDouble_10) +
               (double)*(float *)(object + 0x8c) * (*(double *)(quat + 0x18) - stackDouble_8)) {
      UseQuery_Consider(quat,object,&stackDouble_18);
    }
  }
  return 0;
}
