/*
 * Project I.G.I. (2000) - decompiled function 00446470
 *
 * Name      : Door_FindNearest
 * Module    : world
 * Signature : void Door_FindNearest(Door * door, NearQuery * nearQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_FindNearest(Door * door, NearQuery * nearQuery)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(nearQuery));
  long double floatValue1;

  floatValue1 = (long double)Vec3d_DistanceSq(quat,data + 0x20);
  if ((0.0 <= *(double *)(quat + 0x18)) && ((long double)*(double *)(quat + 0x18) <= floatValue1)) {
    return;
  }
  *(double *)(quat + 0x18) = (double)floatValue1;
  *(int32_t *)(quat + 0x20) = data;
  return;

}
