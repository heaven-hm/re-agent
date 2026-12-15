/*
 * Project I.G.I. (2000) - decompiled function 004058A0
 *
 * Name      : Config_AddMissingKeys
 * Module    : config
 * Signature : void Config_AddMissingKeys(void)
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

void Config_AddMissingKeys(void)
{
  bool byteValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  int32_t *pointerValue6;
  int32_t *pointerValue7;
  int32_t localValue_10;
  int32_t localValue_8;
  int32_t localValue_4;

  integerValue2 = Config_GetActionCount();
  localValue_4 = integerValue2;
  integerValue3 = Profile_GetKeyCount();
  pointerValue4 = (int32_t *)Profile_GetKeys();
  localValue_10 = 0;
  if (0 < integerValue2) {
    do {
      byteValue1 = false;
      Config_GetAction(localValue_10,&localValue_8,0);
      integerValue2 = 0;
      if (integerValue3 < 1) {
label_0040590e:
        byteValue1 = false;
        pointerValue5 = &globalData_00536410;
        pointerValue6 = pointerValue4 + integerValue3 * 3;
        do {
          if (byteValue1) break;
          pointerValue7 = pointerValue6;
          if (*pointerValue5 == localValue_8) {
            integerValue3 = integerValue3 + 1;
            pointerValue7 = pointerValue6 + 3;
            *pointerValue6 = *pointerValue5;
            pointerValue6[1] = pointerValue5[1];
            pointerValue6[2] = pointerValue5[2];
            byteValue1 = true;
          }
          pointerValue5 = pointerValue5 + 3;
          pointerValue6 = pointerValue7;
        } while (pointerValue5 < &globalData_00536554);
      }
      else {
        pointerValue6 = pointerValue4;
        do {
          if (byteValue1) goto label_0040594b;
          if (*pointerValue6 == localValue_8) {
            byteValue1 = true;
          }
          integerValue2 = integerValue2 + 1;
          pointerValue6 = pointerValue6 + 3;
        } while (integerValue2 < integerValue3);
        if (!byteValue1) goto label_0040590e;
      }
label_0040594b:
      localValue_10 = localValue_10 + 1;
    } while (localValue_10 < localValue_4);
  }
  Profile_SetKeyCount(integerValue3);
  return;
}
