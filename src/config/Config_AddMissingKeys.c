/*
 * Project I.G.I. (2000) - decompiled function 004058A0
 *
 * Name      : Config_AddMissingKeys
 * Module    : config
 * Signature : uint32_t Config_AddMissingKeys(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_AddMissingKeys(void)
{
  bool bVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  int32_t local_10;
  int32_t local_8;
  int32_t local_4;

  iVal2 = Config_GetActionCount();
  local_4 = iVal2;
  iVal3 = Profile_GetKeyCount();
  ptrVal4 = (int32_t *)Profile_GetKeys();
  local_10 = 0;
  if (0 < iVal2) {
    do {
      bVal1 = false;
      Config_GetAction(local_10,&local_8,0);
      iVal2 = 0;
      if (iVal3 < 1) {
label_0040590e:
        bVal1 = false;
        ptrVal5 = &globalData_00536410;
        ptrVal6 = ptrVal4 + iVal3 * 3;
        do {
          if (bVal1) break;
          ptrVal7 = ptrVal6;
          if (*ptrVal5 == local_8) {
            iVal3 = iVal3 + 1;
            ptrVal7 = ptrVal6 + 3;
            *ptrVal6 = *ptrVal5;
            ptrVal6[1] = ptrVal5[1];
            ptrVal6[2] = ptrVal5[2];
            bVal1 = true;
          }
          ptrVal5 = ptrVal5 + 3;
          ptrVal6 = ptrVal7;
        } while (ptrVal5 < &globalData_00536554);
      }
      else {
        ptrVal6 = ptrVal4;
        do {
          if (bVal1) goto label_0040594b;
          if (*ptrVal6 == local_8) {
            bVal1 = true;
          }
          iVal2 = iVal2 + 1;
          ptrVal6 = ptrVal6 + 3;
        } while (iVal2 < iVal3);
        if (!bVal1) goto label_0040590e;
      }
label_0040594b:
      local_10 = local_10 + 1;
    } while (local_10 < local_4);
  }
  Profile_SetKeyCount(iVal3);
  return;
}
