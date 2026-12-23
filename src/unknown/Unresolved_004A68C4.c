/*
 * Project I.G.I. (2000) - decompiled function 004A68C4
 *
 * Name      : Unresolved_004A68C4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A68C4(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A68C4(void)
{
  if ((globalData_00936054 == 1) || ((globalData_00936054 == 0 && (globalData_00543e80 == 1)))) {
    Unresolved_004A68FD(0xfc);
    if (globalData_009361bc != (CodePointer *)0x0) {
      (*globalData_009361bc)();
    }
    Unresolved_004A68FD(0xff);
  }
  return 0;
}
