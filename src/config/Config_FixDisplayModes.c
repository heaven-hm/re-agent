/*
 * Project I.G.I. (2000) - decompiled function 00405980
 *
 * Name      : Config_FixDisplayModes
 * Module    : config
 * Signature : void Config_FixDisplayModes(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_FixDisplayModes(void)
{
  char characterValue1;
  uint8_t byteValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  int32_t *pointerValue9;
  uint8_t *bytePointer10;
  char *codePointer11;
  int32_t *pointerValue12;
  uint8_t *bytePointer13;
  char *codePointer14;
  bool byteValue15;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t *localValue_c;

  localValue_10 = 0;
  if (0 < globalData_00bc2380) {
    localValue_c = &globalData_00bc2394;
    do {
      if (globalData_00567c90 == 0) {
        Error_Show(string_No_D3D_drivers_with_hardware_acc_005382e8);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      localValue_14 = 0;
      if (0 < globalData_00567c90) {
        bytePointer13 = &globalData_00567c98;
        do {
          bytePointer3 = (uint8_t *)((int32_t)localValue_c + 0x13);
          bytePointer10 = bytePointer13;
          do {
            byteValue2 = *bytePointer3;
            byteValue15 = byteValue2 < *bytePointer10;
            if (byteValue2 != *bytePointer10) {
label_004059eb:
              integerValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
              goto label_004059f0;
            }
            if (byteValue2 == 0) break;
            byteValue2 = bytePointer3[1];
            byteValue15 = byteValue2 < bytePointer10[1];
            if (byteValue2 != bytePointer10[1]) goto label_004059eb;
            bytePointer3 = bytePointer3 + 2;
            bytePointer10 = bytePointer10 + 2;
          } while (byteValue2 != 0);
          integerValue4 = 0;
label_004059f0:
          if (integerValue4 == 0) goto label_00405a5c;
          bytePointer13 = bytePointer13 + 0x404;
          localValue_14 = localValue_14 + 1;
        } while (localValue_14 < globalData_00567c90);
      }
      unsignedValue5 = 0xffffffff;
      codePointer11 = &globalData_00567d18;
      do {
        codePointer14 = codePointer11;
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        codePointer14 = codePointer11 + 1;
        characterValue1 = *codePointer11;
        codePointer11 = codePointer14;
      } while (characterValue1 != '\0');
      unsignedValue5 = ~unsignedValue5;
      codePointer11 = codePointer14 + -unsignedValue5;
      codePointer14 = (char *)((int32_t)localValue_c + 0x113);
      for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *(uint32_t *)codePointer14 = *(uint32_t *)codePointer11;
        codePointer11 = codePointer11 + 4;
        codePointer14 = codePointer14 + 4;
      }
      for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *codePointer14 = *codePointer11;
        codePointer11 = codePointer11 + 1;
        codePointer14 = codePointer14 + 1;
      }
      unsignedValue5 = 0xffffffff;
      codePointer11 = &globalData_00567c98;
      do {
        codePointer14 = codePointer11;
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        codePointer14 = codePointer11 + 1;
        characterValue1 = *codePointer11;
        codePointer11 = codePointer14;
      } while (characterValue1 != '\0');
      unsignedValue5 = ~unsignedValue5;
      codePointer11 = codePointer14 + -unsignedValue5;
      codePointer14 = (char *)((int32_t)localValue_c + 0x13);
      for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *(uint32_t *)codePointer14 = *(uint32_t *)codePointer11;
        codePointer11 = codePointer11 + 4;
        codePointer14 = codePointer14 + 4;
      }
      for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *codePointer14 = *codePointer11;
        codePointer11 = codePointer11 + 1;
        codePointer14 = codePointer14 + 1;
      }
      localValue_14 = 0;
label_00405a5c:
      pointerValue9 = (int32_t *)0x0;
      integerValue4 = 0x7fffffff;
      pointerValue12 = (int32_t *)(&globalData_00567d98 + localValue_14 * 0x404);
      localValue_14 = (&globalData_00568098)[localValue_14 * 0x101];
      if (0 < localValue_14) {
        do {
          unsignedValue5 = pointerValue12[2] - localValue_c[2] >> 0x1f;
          unsignedValue6 = pointerValue12[1] - localValue_c[1] >> 0x1f;
          unsignedValue8 = *pointerValue12 - *localValue_c >> 0x1f;
          integerValue7 = ((pointerValue12[2] - localValue_c[2] ^ unsignedValue5) - unsignedValue5) * 0x1000000 +
                  ((pointerValue12[1] - localValue_c[1] ^ unsignedValue6) - unsignedValue6) +
                  ((*pointerValue12 - *localValue_c ^ unsignedValue8) - unsignedValue8);
          if (integerValue7 < integerValue4) {
            pointerValue9 = pointerValue12;
            integerValue4 = integerValue7;
          }
          pointerValue12 = pointerValue12 + 3;
          localValue_14 = localValue_14 + -1;
        } while (localValue_14 != 0);
      }
      integerValue4 = pointerValue9[1];
      *localValue_c = *pointerValue9;
      integerValue7 = pointerValue9[2];
      localValue_c[1] = integerValue4;
      localValue_c[2] = integerValue7;
      localValue_10 = localValue_10 + 1;
      localValue_c = localValue_c + 0x159;
    } while (localValue_10 < globalData_00bc2380);
  }
  return;
}
