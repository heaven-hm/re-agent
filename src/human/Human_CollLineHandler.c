/*
 * Project I.G.I. (2000) - decompiled function 0045F800
 *
 * Name      : Human_CollLineHandler
 * Module    : human
 * Signature : void Human_CollLineHandler(int32_t parameter1,uint32_t *parameter2)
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

void Human_CollLineHandler(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  unsignedValue1 = *parameter2;
  unsignedValue2 = parameter2[1];
  if (((*(uint8_t *)(parameter2 + 2) != 0xff) &&
      ((CodePointer *)(&globalData_00a96ae0)
               [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
       (CodePointer *)0x0)) &&
     ((*(CodePointer *)(&globalData_00a96ae0)
                [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                (parameter1,parameter2[3]), *(char *)parameter2[3] == '\0')) {
    return;
  }
  integerValue3 = Human_LinesHitBounds(parameter1,unsignedValue1,unsignedValue2,1);
  if (integerValue3 != 0) {
    Human_Wake(parameter1);
    unsignedValue4 = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a99ae0 + (unsignedValue4 & 0xffff) * 4))(parameter1,parameter2);
  }
  return;
}
