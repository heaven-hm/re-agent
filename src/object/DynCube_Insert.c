/*
 * Project I.G.I. (2000) - decompiled function 004C6D20
 *
 * Name      : DynCube_Insert
 * Module    : object
 * Signature : uint32_t DynCube_Insert(int32_t arg1, uint32_t *arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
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

uint32_t DynCube_Insert(int32_t arg1, uint32_t *arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t uVal1;
  uint16_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;

  uVal2 = 0x8000;
  uVal3 = *arg2;
  for (uVal4 = arg2[0xb]; uVal4 != 0; uVal4 = *(uint32_t *)(uVal4 + 0x58)) {
    uVal2 = uVal2 | *(uint16_t *)(uVal4 + 0x5c);
  }
  *(uint16_t *)(arg2 + 0xe) = uVal2;
  *(uint32_t *)(arg1 + 0xe8 + arg2[0xd] * 4) = 0;
  while (uVal3 != arg4) {
    *(uint16_t *)((int32_t)arg2 + 0x3a) =
         *(uint16_t *)((int32_t)arg2 + 0x3a) | *(uint16_t *)(arg3 + 0x5c);
    uVal4 = (uint32_t)((arg5 & uVal3) != 0);
    if ((arg6 & uVal3) != 0) {
      uVal4 = uVal4 | 2;
    }
    if ((arg7 & uVal3) != 0) {
      uVal4 = uVal4 | 4;
    }
    uVal3 = uVal3 >> 1;
    *(uint8_t *)(arg2 + 0xc) = (uint8_t)arg2[0xc] | '\x01' << (sbyte)uVal4;
    if (arg2[uVal4 + 3] == 0) {
      uVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0xd04) + *(int32_t *)(arg1 + 0xd08) * 4) *
              *(int32_t *)(arg1 + 0xd10) + *(int32_t *)(arg1 + 0xd00);
      *(int32_t *)(*(int32_t *)(arg1 + 0xd14) + uVal1) = *(int32_t *)(arg1 + 0xd08);
      *(int32_t *)(arg1 + 0xd08) = *(int32_t *)(arg1 + 0xd08) + 1;
      arg2[uVal4 + 3] = uVal1;
      DynCubeNode_Init(arg1,uVal1,uVal4,uVal3,arg2[0xd]);
      *(uint32_t **)(arg2[uVal4 + 3] + 8) = arg2;
    }
    arg2 = (uint32_t *)arg2[uVal4 + 3];
  }
  *(uint16_t *)(arg2 + 0xe) = (uint16_t)arg2[0xe] | *(uint16_t *)(arg3 + 0x5c);
  DynCubeNode_Link(arg2,arg3);
  return;
}
