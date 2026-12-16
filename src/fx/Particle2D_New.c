/*
 * Project I.G.I. (2000) - decompiled function 004FDF00
 *
 * Name      : Particle2D_New
 * Module    : fx
 * Signature : int32_t Particle2D_New(uint32_t param1, uint32_t param2, int32_t param3, uint32_t * param4, uint32_t * param5, uint32_t * param6, uint32_t param7, uint32_t param8, uint32_t param9, uint32_t param10, uint32_t param11, uint32_t param12, uint32_t param13)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t Particle2D_New(uint32_t param1, uint32_t param2, int32_t param3, uint32_t * param4, uint32_t * param5, uint32_t * param6, uint32_t param7, uint32_t param8, uint32_t param9, uint32_t param10, uint32_t param11, uint32_t param12, uint32_t param13)
{
  int32_t intValue1;
  uint32_t alloc;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  intValue1 = Task_New(param1,globalData_0054e568,0);
  DynCubeObj_ClearRenderData((DynCubeObj *)(uintptr_t)(intValue1));
  DynCube_Add(param2,intValue1,&localVar_18,0x45800000,2);
  *(uint32_t *)(intValue1 + 0xf8) = param12;
  *(uint32_t *)(intValue1 + 0xb8) = param2;
  *(uint32_t *)(intValue1 + 0xc4) = *param4;
  *(uint32_t *)(intValue1 + 200) = param4[1];
  *(uint32_t *)(intValue1 + 0xcc) = param4[2];
  *(uint32_t *)(intValue1 + 0xd0) = *param5;
  *(uint32_t *)(intValue1 + 0xd4) = param5[1];
  *(uint32_t *)(intValue1 + 0xd8) = param5[2];
  *(uint32_t *)(intValue1 + 0xbc) = *param6;
  *(uint32_t *)(intValue1 + 0xc0) = param6[1];
  *(uint32_t *)(intValue1 + 0xe0) = param7;
  *(uint32_t *)(intValue1 + 0xf4) = param9;
  *(uint32_t *)(intValue1 + 0xe8) = param8 | 0x40000;
  *(uint32_t *)(intValue1 + 0xe4) = param10;
  *(uint8_t *)(intValue1 + 0xfc) = 0;
  *(int32_t *)(intValue1 + 0x80) = param3;
  if (*(int32_t *)(param3 + 0xc) != 0) {
    *(uint8_t *)(intValue1 + 0xfc) = 1;
  }
  *(uint32_t *)(intValue1 + 0xdc) = param11;
  *(uint32_t *)(intValue1 + 0xec) = param13;
  Mem_PushMode(1);
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) * 0x58,4);
  *(uint32_t *)(intValue1 + 0x68) = alloc;
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) << 2,4);
  *(uint32_t *)(intValue1 + 0x6c) = alloc;
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) << 2,4);
  *(uint32_t *)(intValue1 + 0x7c) = alloc;
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) * 0x70,4);
  *(uint32_t *)(intValue1 + 0x70) = alloc;
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) * 0x18,4);
  *(uint32_t *)(intValue1 + 0x74) = alloc;
  alloc = Mem_Alloc(*(int32_t *)(intValue1 + 0xf8) * 0x18,4);
  *(uint32_t *)(intValue1 + 0x78) = alloc;
  Mem_PopMode();
  intValue3 = 0;
  if (0 < *(int32_t *)(intValue1 + 0xf8)) {
    intValue4 = 0;
    do {
      intValue5 = intValue4 + *(int32_t *)(intValue1 + 0x68);
      intValue4 = intValue4 + 0x58;
      *(int32_t *)(*(int32_t *)(intValue1 + 0x6c) + intValue3 * 4) = intValue5;
      intValue3 = intValue3 + 1;
    } while (intValue3 < *(int32_t *)(intValue1 + 0xf8));
  }
  globalData_00a7a4d0 = globalData_00a7a4d0 + 0x100 + *(int32_t *)(intValue1 + 0xf8) * 0x58;
  if (globalData_00a7a4d4 <= globalData_00a7a4d0) {
    globalData_00a7a4d4 = globalData_00a7a4d0;
  }
  return intValue1;
}
