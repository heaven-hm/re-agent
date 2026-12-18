/*
 * Project I.G.I. (2000) - decompiled function 004B0270
 *
 * Name      : Regex_Run
 * Module    : script
 * Signature : int Regex_Run(int * intPtr, int * intPtr2, const char * str, RegexState * regexState, const char * text2, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_Run(int * intPtr, int * intPtr2, const char * str, RegexState * regexState, const char * text2, int intValue)
{
  int32_t * end = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * groups = (int32_t *)igi_ptr((uintptr_t)(intPtr2));
  char * text = (char *)igi_ptr((uintptr_t)(str));
  int32_t prog = (int32_t)igi_guest_addr((const void *)(regexState));
  uint32_t classes = (uint32_t)igi_guest_addr((const void *)(text2));
  int32_t nocase = (int32_t)(intValue);
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  char * charPtr8;
  uint32_t uintValue9;
  int32_t localVar_24;
  int32_t localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;
  int32_t localVar_8;
  uint32_t localVar_4;

  uintValue5 = 0xffffffff;
  globalData_009422e0 = (uint8_t *)0x0;
  globalData_009422e4 = 0;
  intValue7 = 0;
  charPtr8 = text;
  do {
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charValue2 = *charPtr8;
    charPtr8 = charPtr8 + 1;
  } while (charValue2 != '\0');
  localVar_24 = 0;
  localVar_c = ~uintValue5 - 1;
  localVar_20 = 0;
  localVar_10 = 0;
  localVar_1c = 0;
  localVar_8 = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  if (groups != (int32_t *)0x0) {
    *groups = 0;
  }
  if (end != (int32_t *)0x0) {
    *end = -1;
  }
  do {
    while( true ) {
      while( true ) {
        if (0x1ff < localVar_20) {
          return (int)(0);
        }
        if (intValue7 == -1) {
          intValue7 = Regex_Pop((RegexFrame *)(uintptr_t)(&globalData_0093dae0), (int *)(uintptr_t)(&localVar_20), (int *)(uintptr_t)(&localVar_4), (int *)(uintptr_t)(&localVar_24), (int *)(uintptr_t)(&localVar_1c), (int *)(uintptr_t)(&localVar_18));
          if (intValue7 == 0) {
            return (int)(0);
          }
          intValue7 = Regex_Next(prog,localVar_4,0,localVar_24,localVar_20);
          localVar_10 = localVar_1c;
          localVar_14 = 0;
        }
        ptrVal1 = (int32_t *)(prog + intValue7 * 0x14);
        uintValue5 = ptrVal1[2];
        if (uintValue5 == 0x100) {
          if (-1 < localVar_24) {
            localVar_8 = localVar_24;
          }
          if (groups != (int32_t *)0x0) {
            *groups = localVar_1c;
          }
          globalData_009422e0 = &globalData_0093aa88;
          globalData_009422e4 = localVar_1c;
          if (end != (int32_t *)0x0) {
            *end = localVar_8;
          }
          return (int)(1);
        }
        if (uintValue5 != 0x800) break;
        intValue7 = Regex_Next(prog,intValue7,1,localVar_24,localVar_20);
        localVar_10 = localVar_10 + -1;
        if (localVar_10 < 0) {
          return (int)(0);
        }
        *(int32_t *)(&globalData_0093aa84 + localVar_1c * 8) =
             (localVar_24 - *(int32_t *)(&globalData_0093aa80 + localVar_1c * 8)) + 1;
      }
      intValue3 = localVar_24;
      if (uintValue5 != 0x2000) break;
      if (localVar_24 != 0) goto label_004b0507;
      uintValue9 = 1;
      intValue3 = 0;
label_004b0509:
      intValue7 = Regex_Next(prog,intValue7,uintValue9,intValue3,localVar_20);
    }
    if (uintValue5 == 0x4000) {
      if (localVar_c <= localVar_24) {
        uintValue9 = 1;
        goto label_004b0509;
      }
label_004b0507:
      uintValue9 = 0;
      goto label_004b0509;
    }
    if ((uintValue5 & 0x8000) == 0) {
      if ((uintValue5 & 0x10000) == 0) {
        if (uintValue5 == 0x400) {
          *(int32_t *)(&globalData_0093aa88 + localVar_1c * 8) = localVar_24;
          *(uint32_t *)(&globalData_0093aa8c + localVar_1c * 8) = 0;
          intValue7 = Regex_Next(prog,intValue7,1,localVar_24,localVar_20);
          localVar_10 = localVar_10 + 1;
          localVar_1c = localVar_1c + 1;
          if (9 < localVar_1c) {
            return (int)(0);
          }
        }
        else {
          if (localVar_c <= localVar_24) goto label_004b0507;
          uintValue6 = (uint32_t)text[localVar_24];
          if ((uintValue5 & 0x1000) == 0) {
            if (nocase == 0) {
              uintValue5 = (uint32_t)((uintValue5 & 0xff) == uintValue6);
            }
            else {
              intValue3 = Crt_CharToUpper(uintValue5 & 0xff);
              intValue4 = Crt_CharToUpper(uintValue6);
              uintValue5 = (uint32_t)(intValue3 == intValue4);
            }
          }
          else {
            uintValue5 = Regex_ClassHas((int)(uintValue6), (const char *)(uintptr_t)(classes), (int)(uintValue5 & 0xff));
          }
          if (((ptrVal1[2] & 0x200U) != 0) && (uintValue5 != 0)) {
            Regex_Push((RegexFrame *)(uintptr_t)(&globalData_0093dae0), (int *)(uintptr_t)(&localVar_20), (int)(intValue7), (int)(localVar_24), (int)(localVar_1c), (int)(localVar_18));
          }
          if (((ptrVal1[2] & 0x40000U) != 0) && (uintValue5 != 0)) {
            Regex_Push((RegexFrame *)(uintptr_t)(&globalData_0093dae0), (int *)(uintptr_t)(&localVar_20), (int)(intValue7), (int)(localVar_24), (int)(localVar_1c), (int)(localVar_18));
          }
          intValue7 = Regex_Next(prog,intValue7,uintValue5,localVar_24,localVar_20);
          if (uintValue5 != 0) {
            localVar_14 = localVar_14 + 1;
            localVar_24 = localVar_24 + 1;
          }
        }
      }
      else {
        intValue3 = ptrVal1[1];
        if (-1 < *ptrVal1) {
          *(int32_t *)(&globalData_0093d2e0 + *ptrVal1 * 4) = *(int32_t *)(&globalData_0093d2e0 + *ptrVal1 * 4) + localVar_14;
        }
        if ((localVar_14 == 0) && (localVar_14 = *(int32_t *)(&globalData_0093d2e0 + intValue3 * 4), localVar_14 == 0)) {
          uintValue9 = 0;
        }
        else {
          uintValue9 = 1;
        }
        intValue7 = Regex_Next(prog,intValue7,uintValue9,localVar_24,localVar_20);
        localVar_18 = localVar_18 + -1;
      }
    }
    else {
      localVar_14 = 0;
      *(uint32_t *)(&globalData_0093d2e0 + ptrVal1[1] * 4) = 0;
      if ((ptrVal1[2] & 0x20000U) != 0) {
        Regex_Push((RegexFrame *)(uintptr_t)(&globalData_0093dae0), (int *)(uintptr_t)(&localVar_20), (int)(intValue7), (int)(localVar_24), (int)(localVar_1c), (int)(localVar_18));
      }
      intValue7 = Regex_Next(prog,intValue7,1,localVar_24,localVar_20);
      localVar_18 = localVar_18 + 1;
    }
  } while( true );

}
