/*
 * Project I.G.I. (2000) - decompiled function 004F1270
 *
 * Name      : Task_GetName
 * Module    : qtask
 * Signature : uint32_t Task_GetName(char *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_GetName(char *arg1, int32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  char local_40 [64];

  uVal2 = Level_GetNameEvent();
  if ((&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg2 + 0x1c)] == 0) {
    uVal3 = Task_GetId(arg2);
    uVal3 = TaskType_GetName(*(uint16_t *)(arg2 + 0x1c),uVal3);
    Game_DataSymbolLoad(arg1,string_s_d_0054e0c0,uVal3);
    return;
  }
  uVal2 = Level_GetNameEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg2 + 0x1c)])
            (arg2,local_40);
  uVal2 = 0xffffffff;
  cPtr5 = local_40;
  do {
    cPtr6 = cPtr5;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr6 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr6;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  cPtr5 = cPtr6 + -uVal2;
  for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)arg1 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    arg1 = arg1 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *arg1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
