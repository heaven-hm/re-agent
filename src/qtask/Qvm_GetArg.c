/*
 * Project I.G.I. (2000) - decompiled function 004BCAE0
 *
 * Name      : Qvm_GetArg
 * Module    : qtask
 * Signature : uint32_t Qvm_GetArg(int32_t * out, int32_t size, int32_t args, int32_t index, int32_t type)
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

uint32_t Qvm_GetArg(int32_t * out, int32_t size, int32_t args, int32_t index, int32_t type)
{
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
  Qvm_Execute(*(uint32_t *)(args + 0xc));
  intValue4 = *(int32_t *)(intValue3 + 0xc);
  if ((*(int32_t *)(intValue4 + 0x1c) < intValue2) && (*(int32_t *)(intValue4 + 0x20) == 0)) {
    if (type == 1) {
      intValue4 = Qvm_PopNumber(intValue4,&index,&args);
      if (intValue4 == 0) goto label_004bcbd2;
      *out = index;
    }
    else if (type == 2) {
      intValue4 = Qvm_PopNumber(intValue4,&index,&args);
      if (intValue4 == 0) goto label_004bcbd2;
      *out = args;
    }
    else {
      if (type != 3) {
        Error_Show(string_Unknown_data_type_00547ab4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      intValue4 = Qvm_PopString(intValue4,&localVar_c,localVar_4,3);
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
  return uintValue5;
}
