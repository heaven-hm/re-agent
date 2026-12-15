/*
 * Project I.G.I. (2000) - decompiled function 004FB700
 *
 * Name      : PhysicsObj_SetPhysType
 * Module    : physics
 * Signature : void PhysicsObj_SetPhysType(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_SetPhysType(int32_t parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  float *floatPointer4;
  uint8_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue2 = parameter1;
  if (parameter2 == 0) {
    Body_SetBox(parameter1 + 0xf0,0x447a0000,0x46133333,0x469ccccd,0x45c00000);
    *(uint32_t *)(parameter1 + 0x68c) = 0;
  }
  else {
    *(int32_t *)(parameter1 + 0x1b4) = parameter2;
    integerValue3 = PhysicsObjType_GetSize(parameter2);
    integerValue3 = PhysicsObjType_GetSize(*(uint32_t *)(parameter1 + 0x1b4),*(float *)(integerValue3 + 8) * 4096.0);
    floatPointer4 = (float *)PhysicsObjType_GetSize
                                (*(uint32_t *)(parameter1 + 0x1b4),*(float *)(integerValue3 + 4) * 4096.0);
    Body_SetBox(parameter1 + 0xf0,*(uint32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 8),*floatPointer4 * 4096.0);
    integerValue3 = 0x16;
    *(float *)(parameter1 + 0xfc) = *(float *)(parameter1 + 0xfc) * 1.01;
    *(float *)(parameter1 + 0x100) = *(float *)(parameter1 + 0x100) * 1.01;
    *(float *)(parameter1 + 0x104) = *(float *)(parameter1 + 0x104) * 1.01;
    *(uint32_t *)(parameter1 + 0x68c) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x148);
    unsignedPointer5 = (uint8_t *)(parameter1 + 0x1d5);
    do {
      *unsignedPointer5 = 0;
      unsignedPointer5 = unsignedPointer5 + 0x38;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
    pointerValue1 = (int32_t *)(parameter1 + 0x68c);
    parameter1 = 0;
    if (0 < *pointerValue1) {
      integerValue3 = 0;
      unsignedPointer6 = (uint32_t *)(integerValue2 + 0x1bc);
      do {
        unsignedPointer6[1] = *(uint32_t *)(integerValue3 + 0x154 + *(int32_t *)(integerValue2 + 0x1b4));
        *unsignedPointer6 = *(uint32_t *)(integerValue3 + 0x150 + *(int32_t *)(integerValue2 + 0x1b4));
        unsignedPointer6[2] = *(uint32_t *)(integerValue3 + 0x158 + *(int32_t *)(integerValue2 + 0x1b4));
        *(uint8_t *)(unsignedPointer6 + 6) = 1;
        *(uint8_t *)((int32_t)unsignedPointer6 + 0x19) = 1;
        *(uint8_t *)((int32_t)unsignedPointer6 + 0x1a) = 0;
        unsignedPointer6[7] = *(uint32_t *)(integerValue3 + 0x15c + *(int32_t *)(integerValue2 + 0x1b4));
        unsignedPointer6[8] = *(uint32_t *)(integerValue3 + 0x160 + *(int32_t *)(integerValue2 + 0x1b4));
        unsignedPointer6[0xd] = 0;
        Render_BindTexture(&localValue_c,integerValue2,*(uint32_t *)(integerValue3 + 0x14c + *(int32_t *)(integerValue2 + 0x1b4)),
                           parameter2 + 0x138);
        integerValue3 = integerValue3 + 0x18;
        unsignedPointer6[3] = localValue_c;
        unsignedPointer6[4] = localValue_8;
        unsignedPointer6[5] = localValue_4;
        parameter1 = parameter1 + 1;
        unsignedPointer6 = unsignedPointer6 + 0xe;
      } while (parameter1 < *(int32_t *)(integerValue2 + 0x68c));
    }
  }
  unsignedPointer6 = (uint32_t *)(integerValue2 + 0x20);
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x6c0);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(integerValue2 + 0x708) = 0;
  unsignedPointer6 = (uint32_t *)(integerValue2 + 0x70);
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x694);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(integerValue2 + 0x710) = 0;
  *(uint32_t *)(integerValue2 + 0x718) = 0;
  *(uint32_t *)(integerValue2 + 0x1b8) = 0;
  *(uint8_t *)(integerValue2 + 0x690) = 0;
  *(uint32_t *)(integerValue2 + 0x70c) = 0;
  *(uint32_t *)(integerValue2 + 0x714) = 0;
  *(uint32_t *)(integerValue2 + 0x71c) = 0;
  *(uint32_t *)(integerValue2 + 0x6dc) = 0x3f800000;
  *(uint32_t *)(integerValue2 + 0x6e0) = 0;
  *(uint32_t *)(integerValue2 + 0x6e4) = 0;
  *(uint32_t *)(integerValue2 + 0x6e8) = 0;
  *(uint32_t *)(integerValue2 + 0x6ec) = 0x3f800000;
  *(uint32_t *)(integerValue2 + 0x6f0) = 0;
  *(uint32_t *)(integerValue2 + 0x6f4) = 0;
  *(uint32_t *)(integerValue2 + 0x6f8) = 0;
  *(uint32_t *)(integerValue2 + 0x6fc) = 0x3f800000;
  *(uint32_t *)(integerValue2 + 0x700) = 0;
  return;
}
