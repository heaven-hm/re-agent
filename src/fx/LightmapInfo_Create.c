/*
 * Project I.G.I. (2000) - decompiled function 00523450
 *
 * Name      : LightmapInfo_Create
 * Module    : fx
 * Signature : uint32_t LightmapInfo_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t LightmapInfo_Create(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t * ptrVal3;

  if (globalData_00a83a08 == 0) {
    uVal1 = Lightmap_GetResPath();
    iVal2 = Resource_Exists(uVal1);
    if (iVal2 != 0) {
      uVal1 = Lightmap_GetResPath(0);
      Resource_Load(uVal1);
    }
  }
  ptrVal3 = (int32_t *)(*(int32_t *)(globalData_00a83a04 + globalData_00a83a08 * 4) * globalData_00a83a10 + globalData_00a83a00);
  *(int32_t *)(globalData_00a83a14 + (int32_t)ptrVal3) = globalData_00a83a08;
  globalData_00a83a08 = globalData_00a83a08 + 1;
  *(int32_t **)(arg1 + 0x74) = ptrVal3;
  *ptrVal3 = arg1;
  *(uint8_t *)(arg1 + 0x68) = 0;
  *(uint8_t *)(arg1 + 0x6f) = 0;
  *(uint8_t *)(arg1 + 0x70) = 0;
  *(uint8_t *)(arg1 + 0x71) = 0;
  *(uint8_t *)(arg1 + 0x69) = 0;
  *(uint8_t *)(arg1 + 0x6a) = 0;
  *(uint8_t *)(arg1 + 0x6b) = 0;
  *(uint8_t *)(arg1 + 0x6c) = 0;
  *(uint8_t *)(arg1 + 0x6d) = 0;
  *(uint8_t *)(arg1 + 0x6e) = 0;
  *(uint8_t *)(arg1 + 0x72) = 0;
  *(uint8_t *)(arg1 + 0x73) = 0;
  Game_DataSymbolLoad(arg1 + 0x78,&globalData_00567c74);
  *(uint32_t *)(arg1 + 0x8c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x98) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x90) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x9c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0xa4) = 0x96;
  *(uint32_t *)(arg1 + 0xa0) = 1000;
  *(uint32_t *)(arg1 + 0xa8) = 0;
  *(uint32_t *)(arg1 + 0xac) = 0;
  *(uint32_t *)(arg1 + 0xb0) = 0;
  *(uint32_t *)(arg1 + 0x94) = 0x42c80000;
  *(uint32_t *)(arg1 + 0xb4) = 1;
  *(uint32_t *)(arg1 + 0xd0) = 0;
  *(uint32_t *)(arg1 + 0xd4) = 0;
  *(uint32_t *)(arg1 + 0xd8) = 0;
  *(uint32_t *)(arg1 + 0xb8) = *(uint32_t *)(arg1 + 0x14);
  *(uint32_t *)(arg1 + 0x88) = 0;
  *(uint32_t *)(arg1 + 200) = 0;
  *(uint32_t *)(arg1 + 0xbc) = 0;
  *(uint32_t *)(arg1 + 0xcc) = 1;
  *(uint32_t *)(arg1 + 0xdc) = 0;
  DynCube_ListAdd(globalData_00a44344,arg1,0);
  LightmapInfo_MakeName(arg1);
  return;
}
