/*
 * Project I.G.I. (2000) - decompiled function 0042FC80
 *
 * Name      : Car_OnWorldEvent1
 * Module    : vehicle
 * Signature : uint32_t Car_OnWorldEvent1(int32_t count, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_OnWorldEvent1(int32_t count, uint32_t arg)
{
  uint32_t event1;
  uint32_t type;

  if (*(char *)(count + 0x2ed5) == '\0') {
    event1 = World_GetEvent1();
    type = Vehicle_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(count,arg);
    if (*(int32_t *)(count + 0x748) != 0) {
      Task_Delete(*(int32_t *)(count + 0x748));
      *(uint32_t *)(count + 0x748) = 0;
    }
  }
  return 0;
}
