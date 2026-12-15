/*
 * Project I.G.I. (2000) - decompiled function 004BCAE0
 *
 * Name      : Qvm_GetArg
 * Module    : qtask
 * Signature : uint32_t Qvm_GetArg(int32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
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

uint32_t Qvm_GetArg(int32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  char *localValue_c;
  uint32_t localValue_8;
  uint8_t localValue_4 [4];

  integerValue3 = parameter3;
  integerValue4 = *(int32_t *)(parameter3 + 0xc);
  unsignedValue5 = 0;
  localValue_8 = *(uint32_t *)(integerValue4 + 0x18);
  unsignedValue1 = *(uint32_t *)(integerValue4 + 0x14);
  integerValue2 = *(int32_t *)(integerValue4 + 0x1c);
  *(uint32_t *)(integerValue4 + 0x14) = *(uint32_t *)(*(int32_t *)(parameter3 + 0x10) + parameter4 * 4);
  Qvm_Execute_004BCFD0(*(uint32_t *)(parameter3 + 0xc));
  integerValue4 = *(int32_t *)(integerValue3 + 0xc);
  if ((*(int32_t *)(integerValue4 + 0x1c) < integerValue2) && (*(int32_t *)(integerValue4 + 0x20) == 0)) {
    if (parameter5 == 1) {
      integerValue4 = Qvm_PopNumber(integerValue4,&parameter4,&parameter3);
      if (integerValue4 == 0) goto label_004bcbd2;
      *parameter1 = parameter4;
    }
    else if (parameter5 == 2) {
      integerValue4 = Qvm_PopNumber(integerValue4,&parameter4,&parameter3);
      if (integerValue4 == 0) goto label_004bcbd2;
      *parameter1 = parameter3;
    }
    else {
      if (parameter5 != 3) {
        Error_Show(string_Unknown_data_type_00547ab4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      integerValue4 = Qvm_PopString(integerValue4,&localValue_c,localValue_4,3);
      if (integerValue4 == 0) goto label_004bcbd2;
      Unresolved_004A5500((char *)parameter1,localValue_c,parameter2 - 1);
      *(char *)((int32_t)parameter1 + parameter2 + -1) = '\0';
    }
    unsignedValue5 = 1;
  }
label_004bcbd2:
  *(uint32_t *)(*(int32_t *)(integerValue3 + 0xc) + 0x14) = unsignedValue1;
  *(int32_t *)(*(int32_t *)(integerValue3 + 0xc) + 0x1c) = integerValue2;
  *(uint32_t *)(*(int32_t *)(integerValue3 + 0xc) + 0x18) = localValue_8;
  return unsignedValue5;
}
