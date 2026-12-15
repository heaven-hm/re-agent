/*
 * Project I.G.I. (2000) - decompiled function 004C6D20
 *
 * Name      : DynCube_Insert
 * Module    : object
 * Signature : void DynCube_Insert(int32_t parameter1,uint32_t *parameter2,int32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6, uint32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Insert(int32_t parameter1,uint32_t *parameter2,int32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6, uint32_t parameter7)
{
  uint32_t unsignedValue1;
  uint16_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;

  unsignedValue2 = 0x8000;
  unsignedValue3 = *parameter2;
  for (unsignedValue4 = parameter2[0xb]; unsignedValue4 != 0; unsignedValue4 = *(uint32_t *)(unsignedValue4 + 0x58)) {
    unsignedValue2 = unsignedValue2 | *(uint16_t *)(unsignedValue4 + 0x5c);
  }
  *(uint16_t *)(parameter2 + 0xe) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0xe8 + parameter2[0xd] * 4) = 0;
  while (unsignedValue3 != parameter4) {
    *(uint16_t *)((int32_t)parameter2 + 0x3a) =
         *(uint16_t *)((int32_t)parameter2 + 0x3a) | *(uint16_t *)(parameter3 + 0x5c);
    unsignedValue4 = (uint32_t)((parameter5 & unsignedValue3) != 0);
    if ((parameter6 & unsignedValue3) != 0) {
      unsignedValue4 = unsignedValue4 | 2;
    }
    if ((parameter7 & unsignedValue3) != 0) {
      unsignedValue4 = unsignedValue4 | 4;
    }
    unsignedValue3 = unsignedValue3 >> 1;
    *(uint8_t *)(parameter2 + 0xc) = (uint8_t)parameter2[0xc] | '\x01' << (sbyte)unsignedValue4;
    if (parameter2[unsignedValue4 + 3] == 0) {
      unsignedValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0xd04) + *(int32_t *)(parameter1 + 0xd08) * 4) *
              *(int32_t *)(parameter1 + 0xd10) + *(int32_t *)(parameter1 + 0xd00);
      *(int32_t *)(*(int32_t *)(parameter1 + 0xd14) + unsignedValue1) = *(int32_t *)(parameter1 + 0xd08);
      *(int32_t *)(parameter1 + 0xd08) = *(int32_t *)(parameter1 + 0xd08) + 1;
      parameter2[unsignedValue4 + 3] = unsignedValue1;
      DynCubeNode_Init(parameter1,unsignedValue1,unsignedValue4,unsignedValue3,parameter2[0xd]);
      *(uint32_t **)(parameter2[unsignedValue4 + 3] + 8) = parameter2;
    }
    parameter2 = (uint32_t *)parameter2[unsignedValue4 + 3];
  }
  *(uint16_t *)(parameter2 + 0xe) = (uint16_t)parameter2[0xe] | *(uint16_t *)(parameter3 + 0x5c);
  DynCubeNode_Link(parameter2,parameter3);
  return;
}
