/*
 * Project I.G.I. (2000) - decompiled function 00486650
 *
 * Name      : StatusMessageScreen_AddMessage
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_AddMessage(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_AddMessage(uint32_t *arg1, int32_t arg2)
{
  char cVal1;
  uint8_t bVal2;
  int32_t iVal3;
  char * cPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  char * cPtr8;
  int32_t iVal9;
  uint32_t uVal10;
  uint32_t uVal11;
  int32_t iVal12;
  int32_t iVal13;
  uint8_t * bPtr14;
  int32_t iVal15;
  uint8_t * bPtr16;
  uint32_t * uPtr17;
  char * cPtr18;
  bool bVal19;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;

  iVal3 = (int32_t)arg1;
  iVal15 = 0;
  cPtr4 = (char *)((int32_t)arg1 + 0x40);
  do {
    if (*cPtr4 == '\0') break;
    iVal15 = iVal15 + 1;
    cPtr4 = cPtr4 + 0x102c;
  } while (iVal15 < 0x18);
  if (iVal15 != 0x18) {
    iVal13 = iVal15 * 0x102c;
    *(uint8_t *)((int32_t)arg1 + 0x40 + iVal13) = 1;
    uVal5 = TaskRef_Add(arg2);
    *(uint32_t *)((int32_t)arg1 + 0x20 + iVal13) = uVal5;
    *(uint32_t *)((int32_t)arg1 + 0x24 + iVal13) = 0;
    *(uint32_t *)((int32_t)arg1 + 0x28 + iVal13) = 0;
    *(uint32_t *)((int32_t)arg1 + 0x44 + iVal13) = 0;
    *(uint32_t *)((int32_t)arg1 + 0x48 + iVal13) = 0;
    *(uint32_t *)((int32_t)arg1 + 0x3c + iVal13) = 0;
    if (*(char *)(arg2 + 0xb4) != '\0') {
      arg1 = (uint32_t *)StatusScreen_GetPortraitNames();
      iVal6 = StatusScreen_Get();
      iVal12 = 0;
      do {
        bPtr14 = (uint8_t *)*arg1;
        bPtr16 = (uint8_t *)(arg2 + 0xb4);
        do {
          bVal2 = *bPtr16;
          bVal19 = bVal2 < *bPtr14;
          if (bVal2 != *bPtr14) {
label_0048670e:
            iVal9 = (1 - (uint32_t)bVal19) - (uint32_t)(bVal19 != 0);
            goto label_00486713;
          }
          if (bVal2 == 0) break;
          bVal2 = bPtr16[1];
          bVal19 = bVal2 < bPtr14[1];
          if (bVal2 != bPtr14[1]) goto label_0048670e;
          bPtr16 = bPtr16 + 2;
          bPtr14 = bPtr14 + 2;
        } while (bVal2 != 0);
        iVal9 = 0;
label_00486713:
        if (iVal9 == 0) {
          *(int32_t *)(iVal3 + 0x3c + iVal13) = iVal6 + 0x38c + iVal12 * 0x18;
          break;
        }
        iVal12 = iVal12 + 1;
        arg1 = arg1 + 1;
      } while (iVal12 < 4);
    }
    Mem_PushMode(1);
    uVal5 = StatusMessageScreen_GetFont(iVal3,iVal15);
    uPtr17 = (uint32_t *)(iVal3 + 0x30 + iVal13);
    arg1 = (uint32_t *)0x3;
    do {
      uVal7 = Text_New(uVal5,0,0,&globalData_00567c74);
      *uPtr17 = uVal7;
      uPtr17 = uPtr17 + 1;
      arg1 = (uint32_t *)((int32_t)arg1 + -1);
    } while (arg1 != (uint32_t *)0x0);
    Mem_PopMode();
    if (*(char *)(arg2 + 0x1b4) != '\0') {
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      local_18 = 0;
      Sound_PlayDefined(arg2 + 0x1b4,1,&local_20);
    }
    uVal10 = 0xffffffff;
    cPtr4 = *(char **)(arg2 + 0xb0);
    do {
      if (uVal10 == 0) break;
      uVal10 = uVal10 - 1;
      cVal1 = *cPtr4;
      cPtr4 = cPtr4 + 1;
    } while (cVal1 != '\0');
    if ((~uVal10 - 1 < 0x80) && (iVal15 = Resource_Find(*(char **)(arg2 + 0xb0)), iVal15 != 0)) {
      cPtr8 = (char *)Resource_Load(*(uint32_t *)(arg2 + 0xb0),0);
      uVal10 = 0xffffffff;
      cPtr4 = cPtr8;
      do {
        cPtr18 = cPtr4;
        if (uVal10 == 0) break;
        uVal10 = uVal10 - 1;
        cPtr18 = cPtr4 + 1;
        cVal1 = *cPtr4;
        cPtr4 = cPtr18;
      } while (cVal1 != '\0');
      uVal10 = ~uVal10;
      cPtr4 = cPtr18 + -uVal10;
      cPtr18 = (char *)(iVal3 + 0x4c + iVal13);
      for (uVal11 = uVal10 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
        *(uint32_t *)cPtr18 = *(uint32_t *)cPtr4;
        cPtr4 = cPtr4 + 4;
        cPtr18 = cPtr18 + 4;
      }
      for (uVal10 = uVal10 & 3; uVal10 != 0; uVal10 = uVal10 - 1) {
        *cPtr18 = *cPtr4;
        cPtr4 = cPtr4 + 1;
        cPtr18 = cPtr18 + 1;
      }
      if (*(char *)(arg2 + 0x1c6) == '\0') {
        ComputerLog_Add(cPtr8);
      }
    }
    else {
      Game_DataSymbolLoad(iVal3 + 0x4c + iVal13,string_RM_s_00539ac8,*(uint32_t *)(arg2 + 0xb0));
    }
    if (*(char *)(arg2 + 0x1c6) != '\0') {
      uVal10 = 0xffffffff;
      cPtr4 = (char *)(iVal3 + 0x4c + iVal13);
      do {
        if (uVal10 == 0) break;
        uVal10 = uVal10 - 1;
        cVal1 = *cPtr4;
        cPtr4 = cPtr4 + 1;
      } while (cVal1 != '\0');
      *(uint32_t *)(iVal3 + 0x2c + iVal13) = ~uVal10 + iVal13 + 0x4b + iVal3;
      return;
    }
    *(int32_t *)(iVal3 + 0x2c + iVal13) = iVal3 + 0x4c + iVal13;
  }
  return;
}
