/*
 * Project I.G.I. (2000) - decompiled function 00480060
 *
 * Name      : FireBall_New
 * Module    : misc
 * Signature : FireBall * FireBall_New(Vec3d * pos, const char * text, float floatValue, int intValue, int intValue2, int intValue4, int intValue5, int intValue6, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

FireBall * FireBall_New(Vec3d * pos, const char * text, float floatValue, int intValue, int intValue2, int intValue4, int intValue5, int intValue6, float floatValue2, float floatValue3)
{
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  uint32_t model = (uint32_t)igi_guest_addr((const void *)(text));
  double scale = (double)(floatValue);
  uint32_t life = (uint32_t)(intValue);
  uint32_t argValue5 = (uint32_t)(intValue2);
  uint32_t argValue6 = (uint32_t)(intValue4);
  uint32_t delay = (uint32_t)(intValue5);
  uint32_t animFrames = (uint32_t)(intValue6);
  uint32_t angle = (uint32_t)(floatValue2);
  uint32_t spin = (uint32_t)(floatValue3);
  float floatValue1;
  uint32_t dynamic;
  int32_t intValue3;
  int32_t find;
  long double radius;

  dynamic = Level_GetDynamic(globalData_005c1168,0);
  intValue3 = Task_New(dynamic);
  find = VirModel_Find((const char *)(uintptr_t)(model));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_is_null_0054033c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(intValue3), (void **)(uintptr_t)(find));
  if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
    floatValue1 = *(float *)(intValue3 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(intValue3 + 0x9c);
  }
  if (*(float *)(intValue3 + 0x98) <= floatValue1) {
    if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
      floatValue1 = *(float *)(intValue3 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(intValue3 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(intValue3 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(intValue3 + 0x6c));
  dynamic = Game_GetWorld(intValue3,position,(float)(radius * (long double)floatValue1));
  DynCube_Move(dynamic);
  *(uint32_t *)(intValue3 + 0x108) = animFrames;
  *(uint32_t *)(intValue3 + 0x98) = 0x3a83126f;
  *(uint32_t *)(intValue3 + 0x9c) = 0x3a83126f;
  *(uint32_t *)(intValue3 + 0xa0) = 0x3a83126f;
  *(uint32_t *)(intValue3 + 0xf4) = life;
  *(uint32_t *)(intValue3 + 0xf8) = life;
  *(uint32_t *)(intValue3 + 0xfc) = delay;
  *(uint32_t *)(intValue3 + 0x100) = argValue5;
  *(uint32_t *)(intValue3 + 0x104) = argValue5;
  *(float *)(intValue3 + 0x10c) = scale * 0.00048828125;
  *(uint32_t *)(intValue3 + 0x110) = angle;
  *(uint32_t *)(intValue3 + 0x114) = spin;
  Debug_Log(intValue3 + 0xc0,find);
  return (FireBall *)igi_guest_ptr((uint32_t)(intValue3));

}
