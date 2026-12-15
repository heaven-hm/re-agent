/*
 * Project I.G.I. (2000) - decompiled function 004D2D60
 *
 * Name      : BoneObj_Create
 * Module    : anim
 * Signature : void BoneObj_Create(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Create(int32_t *parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t localValue_84 [30];
  int32_t localValue_c;
  uint32_t localValue_8;

  *parameter1 = parameter2;
  pointerValue1 = &globalData_00a542f0 + parameter2 * 3;
  parameter1[1] = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_84[0] = 0xffffffff;
  if (*pointerValue1 == 0) {
    parameter1[2] = 0;
    Error_Show(string_Failed_to_create_boneobj_of_type_00548514,parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  characterValue2 = Mem_GetMode();
  integerValue3 = *pointerValue1;
  if (characterValue2 == '\0') {
    Mem_SetDefaultMode();
  }
  integerValue3 = Mem_Alloc(integerValue3 * 0x84,4);
  parameter1[2] = integerValue3;
  if (characterValue2 == '\0') {
    Mem_ClearMode();
  }
  globalData_00a5467c = parameter1[2];
  globalData_00a54638 = pointerValue1;
  BoneObj_Build(localValue_84,0xffffffff);
  for (; localValue_c != 0; localValue_c = *(int32_t *)(localValue_c + 0x7c)) {
    *(uint32_t *)(localValue_c + 0x74) = 0;
  }
  return;
}
