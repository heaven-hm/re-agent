/*
 * Project I.G.I. (2000) - decompiled function 00489B20
 *
 * Name      : AIDetection_IsVisible
 * Module    : ai
 * Signature : char AIDetection_IsVisible(Task * task, const Vec3d * vec3D, Task * task2, const Vec3d * vec3D2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AIDetection_IsVisible(Task * task, const Vec3d * vec3D, Task * task2, const Vec3d * vec3D2)
{
  double self = (double)igi_guest_addr((const void *)(task));
  uint32_t from = (uint32_t)igi_guest_addr((const void *)(vec3D));
  uint32_t target = (uint32_t)igi_guest_addr((const void *)(task2));
  uint32_t targetOffset = (uint32_t)igi_guest_addr((const void *)(vec3D2));
  char charValue1;
  uint32_t event0;
  uint8_t localVar_10 [4];
  float localVar_c;
  float localVar_8;
  uint32_t localVar_4;

  localVar_c = self;
  localVar_8 = self;
  localVar_4 = target;
  event0 = AIDetection_GetEvent0(localVar_10,0xffffffff,0xffffffff,&self);
  event0 = Game_GetWorld(from,targetOffset,event0);
  charValue1 = Coll_LineOfSight(event0);
  if (charValue1 != '\0') {
    return (char)(1);
  }
  if (0.79 <= self) {
    return (char)(1);
  }
  return (char)(0);

}
