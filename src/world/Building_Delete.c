/*
 * Project I.G.I. (2000) - decompiled function 00448850
 *
 * Name      : Building_Delete
 * Module    : world
 * Signature : void Building_Delete(Building * building)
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

void Building_Delete(Building * building)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(building));
  uint32_t type;

  DynCube_Remove(*(uint32_t *)(valueB + 0x68),valueB);
  type = SectorObject_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(valueB);
  return;

}
