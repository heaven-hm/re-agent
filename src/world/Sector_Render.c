/*
 * Project I.G.I. (2000) - decompiled function 004DD1C0
 *
 * Name      : Sector_Render
 * Module    : world
 * Signature : void Sector_Render(Sector * sector)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Render(Sector * sector)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(sector));
  int32_t drawRigidMethod;
  uint32_t event2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t * ptrVal5;
  uint32_t * uintPtr6;
  int32_t stackInt_54;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;
  uint32_t stackUint_48;
  uint32_t stackUint_44;
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  stackUint_50 = globalData_00a5e35c;
  stackInt_54 = text;
  stackUint_4c = globalData_00a5e334;
  stackUint_48 = globalData_00a5e330;
  stackUint_44 = globalData_00a5e310;
  drawRigidMethod = Mesh3D_GetDrawRigidMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawRigidMethod]))(&stackInt_54);
  drawRigidMethod = *(int32_t *)(text + 0xe8);
  uintPtr4 = (uint32_t *)(text + 0x20);
  uintPtr6 = stackBytes_40;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr4 = (uint32_t *)(text + 0x70);
  uintPtr6 = stackBytes_28;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  ptrVal5 = *(int32_t **)(drawRigidMethod + 8);
  if ((*ptrVal5 != 0) && (ptrVal5 != (int32_t *)0x0)) {
    while( true ) {
      event2 = RigidDynCubeObj_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                (ptrVal5,stackBytes_40);
      ptrVal5 = (int32_t *)*ptrVal5;
      if (ptrVal5 == (int32_t *)0x0) break;
      if ((*ptrVal5 == 0) || (ptrVal5 == (int32_t *)0x0)) break;
    }
  }
  ptrVal5 = *(int32_t **)(text + 8);
  if (*ptrVal5 != 0) {
    while (ptrVal5 != (int32_t *)0x0) {
      event2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                  (ptrVal5,stackBytes_40);
      }
      ptrVal5 = (int32_t *)*ptrVal5;
      if ((ptrVal5 == (int32_t *)0x0) || (*ptrVal5 == 0)) break;
    }
  }
  drawRigidMethod = 0;
  if (0 < *(int32_t *)(text + 0x138)) {
    do {
      intValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(text + 0x134) + drawRigidMethod * 4) * *(int32_t *)(text + 0x140) +
                      *(int32_t *)(text + 0x130));
      if (*(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c) * 4))(intValue3,0);
      }
      drawRigidMethod = drawRigidMethod + 1;
    } while (drawRigidMethod < *(int32_t *)(text + 0x138));
  }
  return;

}
