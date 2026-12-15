/*
 * Project I.G.I. (2000) - decompiled function 00503CC0
 *
 * Name      : SimpointObjContainer_Add
 * Module    : misc
 * Signature : int32_t SimpointObjContainer_Add (int32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t SimpointObjContainer_Add (int32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  integerValue1 = Object_Create(parameter1,parameter2,0);
  integerValue2 = DynObj_Missing(parameter1 + 0x24);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(integerValue1,integerValue2);
  unsignedPointer3 = (uint32_t *)(integerValue1 + 0x20);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  unsignedPointer3 = (uint32_t *)(integerValue1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint32_t *)(integerValue1 + 0xf0) = *parameter5;
  *(uint32_t *)(integerValue1 + 0xf4) = parameter5[1];
  *(uint32_t *)(integerValue1 + 0xf8) = parameter5[2];
  *(uint32_t *)(integerValue1 + 0xfc) = *(uint32_t *)(parameter1 + 0x20);
  return integerValue1;
}
