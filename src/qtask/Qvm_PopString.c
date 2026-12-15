/*
 * Project I.G.I. (2000) - decompiled function 004BCC00
 *
 * Name      : Qvm_PopString
 * Module    : qtask
 * Signature : uint32_t Qvm_PopString(int32_t arg1, uint32_t *arg2, uint32_t *arg3, int32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_PopString(int32_t arg1, uint32_t *arg2, uint32_t *arg3, int32_t *arg4)
{
  char cVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  char * cPtr5;

  uPtr2 = arg2;
  if (*(int32_t **)(*(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg1 + 0x1c) * 4) != arg4) {
    iVal3 = Qvm_PopSymbol(arg1,&arg4);
    if (iVal3 != 0) {
      if ((*arg4 == 0) || (*arg4 == 2)) {
        if (arg4[1] == 3) {
          cPtr5 = (char *)arg4[6];
          *arg2 = cPtr5;
          uVal4 = 0xffffffff;
          do {
            if (uVal4 == 0) break;
            uVal4 = uVal4 - 1;
            cVal1 = *cPtr5;
            cPtr5 = cPtr5 + 1;
          } while (cVal1 != '\0');
          *arg3 = ~uVal4;
        }
        return 1;
      }
    }
    *arg2 = 0;
    *arg3 = 0;
    return 0;
  }
  Qvm_Pop(arg1,arg2,&arg1,0);
  uVal4 = 0xffffffff;
  cPtr5 = (char *)*uPtr2;
  do {
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  *arg3 = ~uVal4;
  return 1;
}
