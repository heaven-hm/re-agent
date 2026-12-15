/*
 * Project I.G.I. (2000) - decompiled function 00469450
 *
 * Name      : Computer_DrawWrapped
 * Module    : menu
 * Signature : int32_t Computer_DrawWrapped(int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, char *arg6, uint32_t arg7, int32_t arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t Computer_DrawWrapped(int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, char *arg6, uint32_t arg7, int32_t arg8)
{
  char cVal1;
  bool bVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  char * cPtr9;
  char * cPtr10;
  char * cPtr11;
  int32_t local_210;
  int32_t local_20c;
  char local_200 [256];
  char local_100 [256];

  bVal2 = false;
  local_210 = arg1;
  local_20c = arg2;
  local_100[0] = '\0';
  Mem_PushMode(1);
  iVal3 = Text_New(arg7,0,0,&globalData_00567c74);
  Mem_PopMode();
  *(uint32_t *)(iVal3 + 0x24) = *(uint32_t *)(iVal3 + 0x24) | 0x40000;
  arg8 = arg8 * 0xc;
  *(uint32_t *)(iVal3 + 0xc) = arg3;
  *(uint32_t *)(iVal3 + 0x14) = *(uint32_t *)(&globalData_0053f7d0 + arg8);
  *(uint32_t *)(iVal3 + 0x18) = *(uint32_t *)(&globalData_0053f7d4 + arg8);
  *(uint32_t *)(iVal3 + 0x1c) = *(uint32_t *)(&globalData_0053f7d8 + arg8);
  iVal8 = arg4;
  do {
    iVal4 = 0;
    local_200[0] = '\0';
    while( true ) {
      cVal1 = *arg6;
      arg6 = arg6 + 1;
      if (cVal1 == '\0') break;
      if (cVal1 == ' ') {
        local_200[iVal4] = ' ';
        local_200[iVal4 + 1] = '\0';
        goto label_00469534;
      }
      local_200[iVal4] = cVal1;
      iVal4 = iVal4 + 1;
    }
    local_200[iVal4] = '\0';
    bVal2 = true;
label_00469534:
    iVal4 = Sprite_StringWidth(arg7,local_200);
    if (iVal4 < iVal8) {
      uVal5 = 0xffffffff;
      cPtr9 = local_200;
      do {
        cPtr11 = cPtr9;
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cPtr11 = cPtr9 + 1;
        cVal1 = *cPtr9;
        cPtr9 = cPtr11;
      } while (cVal1 != '\0');
      uVal5 = ~uVal5;
      iVal6 = -1;
      cPtr9 = local_100;
      do {
        cPtr10 = cPtr9;
        if (iVal6 == 0) break;
        iVal6 = iVal6 + -1;
        cPtr10 = cPtr9 + 1;
        cVal1 = *cPtr9;
        cPtr9 = cPtr10;
      } while (cVal1 != '\0');
      cPtr9 = cPtr11 + -uVal5;
      cPtr11 = cPtr10 + -1;
      for (uVal7 = uVal5 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr11 = cPtr11 + 4;
      }
      for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
        *cPtr11 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr11 = cPtr11 + 1;
      }
    }
    else {
      local_210 = arg1;
      iVal8 = Sprite_GetHeight(arg7,local_100);
      local_20c = local_20c + iVal8;
      uVal5 = 0xffffffff;
      cPtr9 = local_200;
      do {
        cPtr11 = cPtr9;
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cPtr11 = cPtr9 + 1;
        cVal1 = *cPtr9;
        cPtr9 = cPtr11;
      } while (cVal1 != '\0');
      uVal5 = ~uVal5;
      local_100[0] = '\0';
      iVal8 = -1;
      cPtr9 = local_100;
      do {
        cPtr10 = cPtr9;
        if (iVal8 == 0) break;
        iVal8 = iVal8 + -1;
        cPtr10 = cPtr9 + 1;
        cVal1 = *cPtr9;
        cPtr9 = cPtr10;
      } while (cVal1 != '\0');
      cPtr9 = cPtr11 + -uVal5;
      cPtr11 = cPtr10 + -1;
      for (uVal7 = uVal5 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr11 = cPtr11 + 4;
      }
      for (uVal5 = uVal5 & 3; iVal8 = arg4, uVal5 != 0; uVal5 = uVal5 - 1) {
        *cPtr11 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr11 = cPtr11 + 1;
      }
    }
    iVal8 = iVal8 - iVal4;
    Text_SetString(iVal3,local_200);
    *(uint32_t *)(iVal3 + 0x20) = 0xffffffff;
    *(float *)(iVal3 + 4) = (float)local_210;
    *(float *)(iVal3 + 8) = (float)local_20c;
    Text_DrawAlt(iVal3);
    local_210 = local_210 + iVal4;
    if (bVal2) {
      iVal8 = Sprite_GetHeight(arg7,local_100);
      Text_Free(iVal3);
      return local_20c + iVal8;
    }
  } while( true );
}
