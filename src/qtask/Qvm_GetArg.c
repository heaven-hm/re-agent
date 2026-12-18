/*
 * Project I.G.I. (2000) - decompiled function 004BCAE0
 *
 * Name      : Qvm_GetArg
 * Module    : qtask
 * Signature : int Qvm_GetArg(void * dataPtr, int intValue, QvmArgs * qvmArgs, int intValue5, int intValue6)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int Qvm_GetArg(void * dataPtr, int intValue, QvmArgs * qvmArgs, int intValue5, int intValue6)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t size = (int32_t)(intValue);
  int32_t args = (int32_t)igi_guest_addr((const void *)(qvmArgs));
  int32_t index = (int32_t)(intValue5);
  int32_t type = (int32_t)(intValue6);
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  char * localVar_c;
  uint32_t localVar_8;
  uint8_t localVar_4 [4];

  intValue3 = args;
  intValue4 = *(int32_t *)(args + 0xc);
  uintValue5 = 0;
  localVar_8 = *(uint32_t *)(intValue4 + 0x18);
  uintValue1 = *(uint32_t *)(intValue4 + 0x14);
  intValue2 = *(int32_t *)(intValue4 + 0x1c);
  *(uint32_t *)(intValue4 + 0x14) = *(uint32_t *)(*(int32_t *)(args + 0x10) + index * 4);
  Qvm_Execute((Qvm *)(uintptr_t)(*(uint32_t *)(args + 0xc)));
  intValue4 = *(int32_t *)(intValue3 + 0xc);
  if ((*(int32_t *)(intValue4 + 0x1c) < intValue2) && (*(int32_t *)(intValue4 + 0x20) == 0)) {
    if (type == 1) {
      intValue4 = Qvm_PopNumber((Qvm *)(uintptr_t)(intValue4), (int *)(uintptr_t)(&index), (float *)(uintptr_t)(&args));
      if (intValue4 == 0) goto label_004bcbd2;
      *out = index;
    }
    else if (type == 2) {
      intValue4 = Qvm_PopNumber((Qvm *)(uintptr_t)(intValue4), (int *)(uintptr_t)(&index), (float *)(uintptr_t)(&args));
      if (intValue4 == 0) goto label_004bcbd2;
      *out = args;
    }
    else {
      if (type != 3) {
        Error_Show((const char *)(uintptr_t)(string_Unknown_data_type_00547ab4));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      intValue4 = Qvm_PopString((Qvm *)(uintptr_t)(intValue4), (char **)(uintptr_t)(&localVar_c), (int *)(uintptr_t)(localVar_4), (int)(3));
      if (intValue4 == 0) goto label_004bcbd2;
      Crt_StringCopyBounded((char *)out,localVar_c,size - 1);
      *(char *)igi_ptr((uintptr_t)((intptr_t)out + size + -1)) = '\0';
    }
    uintValue5 = 1;
  }
label_004bcbd2:
  *(uint32_t *)(*(int32_t *)(intValue3 + 0xc) + 0x14) = uintValue1;
  *(int32_t *)(*(int32_t *)(intValue3 + 0xc) + 0x1c) = intValue2;
  *(uint32_t *)(*(int32_t *)(intValue3 + 0xc) + 0x18) = localVar_8;
  return (int)(uintValue5);

}
