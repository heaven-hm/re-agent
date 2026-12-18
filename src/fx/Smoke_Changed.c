/*
 * Project I.G.I. (2000) - decompiled function 00438000
 *
 * Name      : Smoke_Changed
 * Module    : fx
 * Signature : void Smoke_Changed(Smoke * smoke)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Changed(Smoke * smoke)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoke));
  float floatValue1;
  uint32_t world;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  float stackFloat_98;
  float stackFloat_94;
  uint32_t stackUint_90;
  uint32_t stackUint_8c;
  uint32_t stackUint_88;
  float stackFloat_84;
  float stackFloat_80;
  float stackFloat_7c;
  uint32_t stackUint_78;
  uint32_t stackUint_74;
  uint32_t stackUint_70;
  uint32_t stackUint_6c;
  uint32_t stackUint_68;
  uint32_t stackUint_64;
  uint32_t stackUint_60;
  uint32_t stackUint_5c;
  uint32_t stackUint_58;
  uint32_t stackUint_54;
  uint8_t stackBytes_50 [8];
  uint32_t stackUint_48;
  uint32_t stackUint_3c;
  uint32_t stackUint_30;
  uint8_t stackBytes_28 [40];

  uintPtr4 = (uint32_t *)(task + 0x28);
  uintPtr5 = (uint32_t *)(task + 0x40);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  if ((*(int32_t *)(task + 0xf4) != 0) &&
     (*(float *)(task + 0x124) == *(float *)(task + 0x128))) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(task + 0xf4)));
    *(uint32_t *)(task + 0xf4) = 0;
  }
  *(uint8_t *)(task + 0x171) = 0;
  *(uint32_t *)(task + 0x128) = *(uint32_t *)(task + 0x124);
  if (*(int32_t *)(task + 0xf4) != 0) goto label_0043821c;
  stackUint_78 = 0x3f800000;
  stackUint_74 = 0;
  stackUint_70 = 0;
  stackUint_6c = 0;
  stackUint_68 = 0x3f800000;
  stackUint_64 = 0;
  stackUint_60 = 0;
  stackUint_5c = 0;
  stackUint_58 = 0x3f800000;
  stackUint_54 = 0;
  Matrix_RotateZ((Matrix *)(uintptr_t)(stackBytes_28), (const Matrix *)(uintptr_t)(&stackUint_78), (float)(*(uint32_t *)(task + 0x80)));
  Matrix_RotateX((Matrix *)(uintptr_t)(stackBytes_50), (const Matrix *)(uintptr_t)(stackBytes_28), (float)(*(uint32_t *)(task + 0x7c)));
  *(uint32_t *)(task + 0x78) = stackUint_30;
  intValue3 = *(int32_t *)(task + 0x110);
  *(uint32_t *)(task + 0x70) = stackUint_48;
  *(uint32_t *)(task + 0x74) = stackUint_3c;
  if (intValue3 == 0) {
    stackFloat_98 = 2.4979255e-38;
  }
  else if (intValue3 == 1) {
    stackFloat_98 = 2.350991e-38;
  }
  else if (intValue3 == 2) {
    stackFloat_98 = 2.3509932e-38;
  }
  intValue3 = *(int32_t *)(task + 0x118);
  if (intValue3 == 0) {
    intValue3 = globalData_0057bdc8;
label_00438168:
    intValue3 = intValue3 + 0x18;
  }
  else if (intValue3 == 1) {
    intValue3 = globalData_0057be44 + 0x18;
  }
  else {
    if (intValue3 == 2) {
      intValue3 = globalData_0057be48;
      goto label_00438168;
    }
    intValue3 = globalData_0057be4c + 0x18;
  }
  stackFloat_94 = *(float *)(task + 0x84) * 4096.0;
  stackFloat_84 = *(float *)(task + 0x104) * 63.0;
  stackUint_90 = 0;
  stackUint_8c = 0;
  stackUint_88 = 0;
  stackFloat_80 = *(float *)(task + 0x108) * 63.0;
  stackFloat_7c = *(float *)(task + 0x10c) * 63.0;
  floatValue1 = stackFloat_98;
  stackFloat_98 = stackFloat_94;
  world = Game_GetWorld(intValue3,&stackUint_90,&stackFloat_84,&stackFloat_98,0x48c80000,floatValue1,0,
                        *(float *)(task + 0x114) * 0.033333335,0,*(uint32_t *)(task + 0xf8),
                        0);
  world = Level_GetDynamic(world);
  world = Particle2D_New(world);
  *(uint32_t *)(task + 0xf4) = world;
  Particle2D_SetAutoDelete(world,0);
label_0043821c:
  VarString_Bind((VarString *)(uintptr_t)(task + 0xa4), (Task *)(uintptr_t)(task));
  Smoke_UpdateLocal((Smoke *)(uintptr_t)(task));
  return;

}
