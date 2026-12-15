/*
 * Project I.G.I. (2000) - decompiled function 004BCAE0
 *
 * Name      : Qvm_GetArg
 * Module    : qtask
 * Signature : uint32_t Qvm_GetArg(int32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_GetArg(int32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  char * local_c;
  uint32_t local_8;
  uint8_t local_4 [4];

  iVal3 = arg3;
  iVal4 = *(int32_t *)(arg3 + 0xc);
  uVal5 = 0;
  local_8 = *(uint32_t *)(iVal4 + 0x18);
  uVal1 = *(uint32_t *)(iVal4 + 0x14);
  iVal2 = *(int32_t *)(iVal4 + 0x1c);
  *(uint32_t *)(iVal4 + 0x14) = *(uint32_t *)(*(int32_t *)(arg3 + 0x10) + arg4 * 4);
  Qvm_Execute(*(uint32_t *)(arg3 + 0xc));
  iVal4 = *(int32_t *)(iVal3 + 0xc);
  if ((*(int32_t *)(iVal4 + 0x1c) < iVal2) && (*(int32_t *)(iVal4 + 0x20) == 0)) {
    if (arg5 == 1) {
      iVal4 = Qvm_PopNumber(iVal4,&arg4,&arg3);
      if (iVal4 == 0) goto label_004bcbd2;
      *arg1 = arg4;
    }
    else if (arg5 == 2) {
      iVal4 = Qvm_PopNumber(iVal4,&arg4,&arg3);
      if (iVal4 == 0) goto label_004bcbd2;
      *arg1 = arg3;
    }
    else {
      if (arg5 != 3) {
        Error_Show(string_Unknown_data_type_00547ab4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      iVal4 = Qvm_PopString(iVal4,&local_c,local_4,3);
      if (iVal4 == 0) goto label_004bcbd2;
      Unresolved_004A5500((char *)arg1,local_c,arg2 - 1);
      *(char *)((int32_t)arg1 + arg2 + -1) = '\0';
    }
    uVal5 = 1;
  }
label_004bcbd2:
  *(uint32_t *)(*(int32_t *)(iVal3 + 0xc) + 0x14) = uVal1;
  *(int32_t *)(*(int32_t *)(iVal3 + 0xc) + 0x1c) = iVal2;
  *(uint32_t *)(*(int32_t *)(iVal3 + 0xc) + 0x18) = local_8;
  return uVal5;
}
