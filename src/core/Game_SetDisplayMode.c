/*
 * Project I.G.I. (2000) - decompiled function 00416010
 *
 * Name      : Game_SetDisplayMode
 * Module    : core
 * Signature : uint32_t Game_SetDisplayMode(void)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_SetDisplayMode(void)
{
  char cVal1;
  int32_t iVal2;
  char * cPtr3;
  char * cPtr4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  char * cPtr9;
  uint32_t local_11c [5];
  uint8_t local_108;
  uint8_t local_106;
  uint32_t local_104;
  char local_100 [128];
  char local_80 [128];

  iVal2 = Profile_GetActive();
  uPtr8 = local_11c;
  for (iVal5 = 0x47; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr8 = 0;
    uPtr8 = uPtr8 + 1;
  }
  local_104 = Direct3D_GetRenderMode();
  local_106 = 1;
  local_11c[1] = *(uint32_t *)(iVal2 + 0xc);
  local_11c[2] = *(uint32_t *)(iVal2 + 0x10);
  local_108 = 1;
  local_11c[4] = *(uint32_t *)(iVal2 + 0x14);
  local_11c[3] = 1;
  local_104 = Direct3D_GetRenderMode();
  cPtr3 = (char *)(iVal2 + 0x11f);
  local_106 = 1;
  if (cPtr3 == (char *)0x0) {
    cPtr3 = &globalData_00567c74;
  }
  uVal6 = 0xffffffff;
  do {
    cPtr9 = cPtr3;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr9 = cPtr3 + 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr9;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  cPtr3 = cPtr9 + -uVal6;
  cPtr9 = local_80;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr9 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr9 = cPtr9 + 4;
  }
  cPtr4 = (char *)(iVal2 + 0x1f);
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr9 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr9 = cPtr9 + 1;
  }
  if (cPtr4 == (char *)0x0) {
    cPtr4 = &globalData_00567c74;
  }
  uVal6 = 0xffffffff;
  do {
    cPtr3 = cPtr4;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr3 = cPtr4 + 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr3;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  cPtr3 = cPtr3 + -uVal6;
  cPtr9 = local_100;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr9 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr9 = cPtr9 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr9 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr9 = cPtr9 + 1;
  }
  Display_SetMode(local_11c);
  Display_SetClearColor(0xaa,0x84,0x84);
  return;
}
