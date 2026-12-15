/*
 * Project I.G.I. (2000) - decompiled function 0047A8E0
 *
 * Name      : Gun_CollFilter
 * Module    : weapon
 * Signature : void Gun_CollFilter(int32_t parameter1,uint8_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_CollFilter(int32_t parameter1,uint8_t *parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint16_t extraOutputRegister;

  if ((((*(int32_t *)(parameter2 + 8) == parameter1) ||
       (integerValue1 = *(int32_t *)(parameter1 + 0x14), *(int32_t *)(parameter2 + 8) == integerValue1)) ||
      (*(int32_t *)(parameter2 + 0xc) == parameter1)) || (*(int32_t *)(parameter2 + 0xc) == integerValue1)) {
label_0047a935:
    *parameter2 = 0;
    return;
  }
  if (integerValue1 != 0) {
    unsignedValue3 = MagicObj_GetTypeId();
    characterValue2 = TaskType_IsDerivedFrom
                      (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(parameter1 + 0x14) + 0x1c)) & 0xFFFFULL))),unsignedValue3
                      );
    if ((characterValue2 != '\0') && (*(int32_t *)(parameter2 + 8) == *(int32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x130)))
    goto label_0047a935;
  }
  *parameter2 = 1;
  return;
}
