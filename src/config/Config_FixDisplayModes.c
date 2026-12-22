/*
 * Project I.G.I. (2000) - decompiled function 00405980
 *
 * Name      : Config_FixDisplayModes
 * Module    : config
 * Signature : void Config_FixDisplayModes(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_FixDisplayModes(void)
{
  char charValue1;
  uint8_t byteValue2;
  uint8_t * bytePtr3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t uintValue8;
  int32_t * ptrVal9;
  uint8_t * bytePtr10;
  char * charPtr11;
  int32_t * ptrVal12;
  uint8_t * bytePtr13;
  char * charPtr14;
  bool byteValue15;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t * localVar_c;

  localVar_10 = 0;
  if (0 < globalData_00bc2380) {
    localVar_c = &globalData_00bc2394;
    do {
      if (globalData_00567c90 == 0) {
        Error_Show((const char *)(uintptr_t)(string_No_D3D_drivers_with_hardware_acc_005382e8));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      localVar_14 = 0;
      if (0 < globalData_00567c90) {
        bytePtr13 = &globalData_00567c98;
        do {
          bytePtr3 = (uint8_t *)((int32_t)localVar_c + 0x13);
          bytePtr10 = bytePtr13;
          do {
            byteValue2 = *bytePtr3;
            byteValue15 = byteValue2 < *bytePtr10;
            if (byteValue2 != *bytePtr10) {
label_004059eb:
              intValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
              goto label_004059f0;
            }
            if (byteValue2 == 0) break;
            byteValue2 = bytePtr3[1];
            byteValue15 = byteValue2 < bytePtr10[1];
            if (byteValue2 != bytePtr10[1]) goto label_004059eb;
            bytePtr3 = bytePtr3 + 2;
            bytePtr10 = bytePtr10 + 2;
          } while (byteValue2 != 0);
          intValue4 = 0;
label_004059f0:
          if (intValue4 == 0) goto label_00405a5c;
          bytePtr13 = bytePtr13 + 0x404;
          localVar_14 = localVar_14 + 1;
        } while (localVar_14 < globalData_00567c90);
      }
      uintValue5 = 0xffffffff;
      charPtr11 = &globalData_00567d18;
      do {
        charPtr14 = charPtr11;
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charPtr14 = charPtr11 + 1;
        charValue1 = *charPtr11;
        charPtr11 = charPtr14;
      } while (charValue1 != '\0');
      uintValue5 = ~uintValue5;
      charPtr11 = charPtr14 + -uintValue5;
      charPtr14 = (char *)((int32_t)localVar_c + 0x113);
      for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *(uint32_t *)charPtr14 = *(uint32_t *)charPtr11;
        charPtr11 = charPtr11 + 4;
        charPtr14 = charPtr14 + 4;
      }
      for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *charPtr14 = *charPtr11;
        charPtr11 = charPtr11 + 1;
        charPtr14 = charPtr14 + 1;
      }
      uintValue5 = 0xffffffff;
      charPtr11 = &globalData_00567c98;
      do {
        charPtr14 = charPtr11;
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charPtr14 = charPtr11 + 1;
        charValue1 = *charPtr11;
        charPtr11 = charPtr14;
      } while (charValue1 != '\0');
      uintValue5 = ~uintValue5;
      charPtr11 = charPtr14 + -uintValue5;
      charPtr14 = (char *)((int32_t)localVar_c + 0x13);
      for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *(uint32_t *)charPtr14 = *(uint32_t *)charPtr11;
        charPtr11 = charPtr11 + 4;
        charPtr14 = charPtr14 + 4;
      }
      for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *charPtr14 = *charPtr11;
        charPtr11 = charPtr11 + 1;
        charPtr14 = charPtr14 + 1;
      }
      localVar_14 = 0;
label_00405a5c:
      ptrVal9 = (int32_t *)0x0;
      intValue4 = 0x7fffffff;
      ptrVal12 = (int32_t *)(&globalData_00567d98 + localVar_14 * 0x404);
      localVar_14 = (&globalData_00568098)[localVar_14 * 0x101];
      if (0 < localVar_14) {
        do {
          uintValue5 = ptrVal12[2] - localVar_c[2] >> 0x1f;
          uintValue6 = ptrVal12[1] - localVar_c[1] >> 0x1f;
          uintValue8 = *ptrVal12 - *localVar_c >> 0x1f;
          intValue7 = ((ptrVal12[2] - localVar_c[2] ^ uintValue5) - uintValue5) * 0x1000000 +
                  ((ptrVal12[1] - localVar_c[1] ^ uintValue6) - uintValue6) +
                  ((*ptrVal12 - *localVar_c ^ uintValue8) - uintValue8);
          if (intValue7 < intValue4) {
            ptrVal9 = ptrVal12;
            intValue4 = intValue7;
          }
          ptrVal12 = ptrVal12 + 3;
          localVar_14 = localVar_14 + -1;
        } while (localVar_14 != 0);
      }
      intValue4 = ptrVal9[1];
      *localVar_c = *ptrVal9;
      intValue7 = ptrVal9[2];
      localVar_c[1] = intValue4;
      localVar_c[2] = intValue7;
      localVar_10 = localVar_10 + 1;
      localVar_c = localVar_c + 0x159;
    } while (localVar_10 < globalData_00bc2380);
  }
  return;

}
