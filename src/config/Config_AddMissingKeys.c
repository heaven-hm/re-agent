/*
 * Project I.G.I. (2000) - decompiled function 004058A0
 *
 * Name      : Config_AddMissingKeys
 * Module    : config
 * Signature : void Config_AddMissingKeys(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_AddMissingKeys(void)
{
  bool byteValue1;
  int32_t actionCount;
  int32_t keyCount;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  int32_t localVar_10;
  int32_t localVar_8;
  int32_t localVar_4;

  actionCount = Config_GetActionCount();
  localVar_4 = actionCount;
  keyCount = Profile_GetKeyCount();
  ptrVal4 = (int32_t *)Profile_GetKeys();
  localVar_10 = 0;
  if (0 < actionCount) {
    do {
      byteValue1 = false;
      Config_GetAction((int)(localVar_10), (int *)(uintptr_t)(&localVar_8), (const char **)(uintptr_t)(0));
      actionCount = 0;
      if (keyCount < 1) {
label_0040590e:
        byteValue1 = false;
        ptrVal5 = &globalData_00536410;
        ptrVal6 = ptrVal4 + keyCount * 3;
        do {
          if (byteValue1) break;
          ptrVal7 = ptrVal6;
          if (*ptrVal5 == localVar_8) {
            keyCount = keyCount + 1;
            ptrVal7 = ptrVal6 + 3;
            *ptrVal6 = *ptrVal5;
            ptrVal6[1] = ptrVal5[1];
            ptrVal6[2] = ptrVal5[2];
            byteValue1 = true;
          }
          ptrVal5 = ptrVal5 + 3;
          ptrVal6 = ptrVal7;
        } while (ptrVal5 < &globalData_00536554);
      }
      else {
        ptrVal6 = ptrVal4;
        do {
          if (byteValue1) goto label_0040594b;
          if (*ptrVal6 == localVar_8) {
            byteValue1 = true;
          }
          actionCount = actionCount + 1;
          ptrVal6 = ptrVal6 + 3;
        } while (actionCount < keyCount);
        if (!byteValue1) goto label_0040590e;
      }
label_0040594b:
      localVar_10 = localVar_10 + 1;
    } while (localVar_10 < localVar_4);
  }
  Profile_SetKeyCount((int)(keyCount));
  return;

}
