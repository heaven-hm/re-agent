/*
 * Project I.G.I. (2000) - decompiled function 004B07D0
 *
 * Name      : Regex_Search
 * Module    : script
 * Signature : uint32_t Regex_Search(int32_t *arg1, uint32_t *arg2, uint32_t arg3, char *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Search(int32_t *arg1, uint32_t *arg2, uint32_t arg3, char *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char * cPtr6;

  uVal2 = arg7;
  uVal4 = 0xffffffff;
  cPtr6 = arg4;
  do {
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal1 != '\0');
  iVal5 = 0;
  if (0 < (int32_t)(~uVal4 - 1)) {
    do {
      iVal3 = Regex_Run(&arg7,arg3,arg4 + iVal5,arg5,arg6,uVal2);
      if (iVal3 != 0) {
        if (arg1 != (int32_t *)0x0) {
          *arg1 = iVal5;
        }
        if (arg2 != (uint32_t *)0x0) {
          *arg2 = arg7;
        }
        return 1;
      }
      iVal5 = iVal5 + 1;
    } while (iVal5 < (int32_t)(~uVal4 - 1));
  }
  return 0;
}
