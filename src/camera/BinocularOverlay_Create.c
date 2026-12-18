/*
 * Project I.G.I. (2000) - decompiled function 00471120
 *
 * Name      : BinocularOverlay_Create
 * Module    : camera
 * Signature : void BinocularOverlay_Create(BinocularOverlay * binocularOverlay)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_Create(BinocularOverlay * binocularOverlay)
{
  int32_t overlap = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  uint32_t uintValue1;
  uint16_t inCX;
  int32_t intValue2;
  int32_t get;
  uint32_t * uintPtr4;
  uint32_t stackUint_4;

  stackUint_4 = (uint32_t)inCX;
  get = overlap + 0x2b54;
  intValue2 = 0xc;
  do {
    VUMeter_Init((VUMeter *)(uintptr_t)(get), (int)(0x1e), (float)(0x3ca3d70a));
    get = get + 0x14;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x20) = uintValue1;
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x34) = uintValue1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_4))){(const void *)&(stackUint_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402a8) << 16) | ((uint64_t)((uint16_t)stackUint_4) & 0xFFFFULL))));
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x24) = uintValue1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_4))){(const void *)&(stackUint_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402a9) << 16) | ((uint64_t)((uint16_t)stackUint_4) & 0xFFFFULL))));
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x28) = uintValue1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_4))){(const void *)&(stackUint_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402aa) << 16) | ((uint64_t)((uint16_t)stackUint_4) & 0xFFFFULL))));
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x2c) = uintValue1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_4))){(const void *)&(stackUint_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402ab) << 16) | ((uint64_t)((uint16_t)stackUint_4) & 0xFFFFULL))));
  get = ComputerRes_Get();
  uintValue1 = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(get + 0x10))), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
  *(uint32_t *)(overlap + 0x60) = 0;
  *(uint32_t *)(overlap + 0x68) = 0;
  *(uint32_t *)(overlap + 0x70) = 0;
  *(uint32_t *)(overlap + 0x30) = uintValue1;
  *(uint32_t *)(overlap + 100) = 0;
  *(uint32_t *)(overlap + 0x6c) = 0;
  *(uint32_t *)(overlap + 0x74) = 0;
  *(uint32_t *)(overlap + 0x7c) = 0x3f800000;
  *(uint32_t *)(overlap + 0x80) = 0;
  *(uint32_t *)(overlap + 0x84) = 0;
  Random_Init((Random *)(uintptr_t)(overlap + 0x138));
  BinocularOverlay_InitGrid((char *)(uintptr_t)(overlap + 0x14c), (int)(0x18));
  *(uint32_t *)(overlap + 0x148) = 0;
  *(uint32_t *)(overlap + 0x144) = 0;
  uintPtr4 = (uint32_t *)(overlap + 0x2c44);
  for (get = 0x6e; get != 0; get = get + -1) {
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
  }
  return;

}
