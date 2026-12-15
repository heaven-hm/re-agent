/*
 * Project I.G.I. (2000) - decompiled function 0045F500
 *
 * Name      : Human_CollLinesHandler
 * Module    : human
 * Signature : uint32_t Human_CollLinesHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CollLinesHandler(int32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;

  uVal1 = *arg2;
  uVal2 = arg2[1];
  if (((*(uint8_t *)(arg2 + 3) != 0xff) &&
      ((CodePointer *)(&globalData_00a96ae0)
               [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
       (CodePointer *)0x0)) &&
     ((*(CodePointer *)(&globalData_00a96ae0)
                [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                (arg1,arg2[4]), *(char *)arg2[4] == '\0')) {
    return;
  }
  iVal3 = Human_LinesHitBounds(arg1,uVal1,uVal2,arg2[2]);
  if (iVal3 != 0) {
    Human_Wake(arg1);
    uVal4 = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a9a0e0 + (uVal4 & 0xffff) * 4))(arg1,arg2);
  }
  return;
}
