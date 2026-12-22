/*
 * Project I.G.I. (2000) - decompiled function 00466F60
 *
 * Name      : ComputerLimit_Get
 * Module    : menu
 * Signature : Vec3d * ComputerLimit_Get(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Guest-pointer slot resolved by ComputerLimit_Get. */
#define US_COMPUTERLIMIT_GET_ADDR 0x005BDC68u
#define US_COMPUTERLIMIT_GET_OFFSET 0x20u

#include "menu.h"

Vec3d * ComputerLimit_Get(void)
{
  rt_native_method_enter(0x00466F60u, "ComputerLimit_Get", 0u);
  uint32_t base = globalData_005bdc68;
  if (base == 0) {
    return NULL; /* retail returns 0 without applying the +0x20 offset */
  }
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (Vec3d *)igi_ptr((uintptr_t)(base + US_COMPUTERLIMIT_GET_OFFSET));
}
