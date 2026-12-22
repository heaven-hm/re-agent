/*
 * Project I.G.I. (2000) - decompiled function 00474E30
 *
 * Name      : StationaryGun_UseQuery
 * Module    : world
 * Signature : void StationaryGun_UseQuery(StatGun * statGun, UseQuery * useQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_UseQuery(StatGun * statGun, UseQuery * useQuery)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(useQuery));
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(object + 0x21c) == '\0') {
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_18), (ModelTask *)(uintptr_t)(object), (int)(0));
    stackDouble_18 = stackDouble_18 + *(double *)(object + 0x20);
    stackDouble_10 = stackDouble_10 + *(double *)(object + 0x28);
    stackDouble_8 = stackDouble_8 + *(double *)(object + 0x30);
    if (0.0 <= (double)*(float *)(object + 0x74) * (*(double *)(quat + 8) - stackDouble_18) +
               (double)*(float *)(object + 0x80) * (*(double *)(quat + 0x10) - stackDouble_10) +
               (double)*(float *)(object + 0x8c) * (*(double *)(quat + 0x18) - stackDouble_8)) {
      UseQuery_Consider(quat,object,&stackDouble_18);
    }
  }
  return;

}
