/*
 * Project I.G.I. (2000) - decompiled function 0048FED0
 *
 * Name      : Mouse_WinProcCB
 * Module    : misc
 * Signature : uint32_t Mouse_WinProcCB(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Mouse_WinProcCB(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  switch(parameter2) {
  case 0x201:
    globalData_005c8e10 = 1;
    return 1;
  case 0x202:
    globalData_005c8e10 = 0;
    return 1;
  case 0x204:
    globalData_005c8e0c = 1;
    return 1;
  case 0x205:
    globalData_005c8e0c = 0;
    return 1;
  case 0x207:
    globalData_005c8e18 = 1;
    return 1;
  case 0x208:
    globalData_005c8e18 = 0;
    break;
  case 0x20a:
    globalData_005c8e08 = globalData_005c8e08 + (int32_t)(int16_t)((uint32_t)parameter3 >> 0x10) / 0x78;
    return 1;
  }
  return 1;
}
