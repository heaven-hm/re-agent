/*
 * Project I.G.I. (2000) - decompiled function 004D4F60
 *
 * Name      : BoneObj_InitAnimInst
 * Module    : anim
 * Signature : uint32_t BoneObj_InitAnimInst(uint32_t * inst, uint32_t * desc, uint32_t flags, int32_t skel, uint32_t bone, uint32_t itemId)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_InitAnimInst(uint32_t * inst, uint32_t * desc, uint32_t flags, int32_t skel, uint32_t bone, uint32_t itemId)
{
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  float floatValue3;
  int32_t entryOffset;
  int32_t intValue5;

  entryOffset = skel * 0x28;
  if (*(int32_t *)(&globalData_00a53910 + entryOffset) == 0) {
    inst[0xc] = 0;
  }
  else {
    intValue5 = *(int32_t *)(*(int32_t *)(&globalData_00a538fc + entryOffset) + *(int32_t *)(&globalData_00a53900 + entryOffset) * 4) *
            *(int32_t *)(&globalData_00a53908 + entryOffset) + *(int32_t *)(&globalData_00a538f8 + entryOffset);
    *(int32_t *)(*(int32_t *)(&globalData_00a5390c + entryOffset) + intValue5) = *(int32_t *)(&globalData_00a53900 + entryOffset);
    *(int32_t *)(&globalData_00a53900 + entryOffset) = *(int32_t *)(&globalData_00a53900 + entryOffset) + 1;
    inst[0xc] = intValue5;
    *(int32_t *)(intValue5 + 0xc) = intValue5 + 0x10;
    *(int32_t *)inst[0xc] = skel;
    *(uint32_t *)(inst[0xc] + 4) = 0;
    *(uint32_t *)(inst[0xc] + 8) = 0;
    entryOffset = (&globalData_00a542f0)[skel * 3];
    intValue5 = 0;
    if (0 < entryOffset) {
      do {
        intValue5 = intValue5 + 1;
        *(uint32_t *)(*(int32_t *)(inst[0xc] + 0xc) + -4 + intValue5 * 4) = 0;
      } while (intValue5 < entryOffset);
    }
  }
  *inst = bone;
  inst[1] = itemId;
  inst[3] = desc;
  inst[7] = 0;
  inst[8] = 0;
  inst[9] = 0;
  inst[2] = flags;
  ptrVal2 = (int32_t *)desc[2];
  if ((flags & 2) == 0) {
    uintPtr1 = (uint32_t *)ptrVal2[1];
    inst[4] = *uintPtr1;
    inst[5] = uintPtr1[1];
    inst[6] = uintPtr1[2];
    floatValue3 = globalData_00a54658;
    inst[0xb] = 0;
    inst[10] = floatValue3;
    return 0;
  }
  uintPtr1 = (uint32_t *)(ptrVal2[1] + -0x28 + *ptrVal2 * 0x28);
  inst[4] = *uintPtr1;
  inst[5] = uintPtr1[1];
  inst[6] = uintPtr1[2];
  inst[10] = -globalData_00a54658;
  inst[0xb] = *desc;
  return 0;
}
