/*
 * Project I.G.I. (2000) - decompiled function 00477B10
 *
 * Name      : GunMovingPart_RenderHandler
 * Module    : weapon
 * Signature : void GunMovingPart_RenderHandler(GunPart * gunPart)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunMovingPart_RenderHandler(GunPart * gunPart)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(gunPart));
  int32_t currentCamera;
  uint32_t event4;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  intValue3 = *(int32_t *)(*(int32_t *)(param + 0x14) + 0x20);
  currentCamera = Viewport_GetCurrentCamera();
  if (*(int32_t *)(currentCamera + 0x5c) != 0) {
    event4 = Gun_GetEvent4();
    intValue3 = *(int32_t *)(intValue3 + 0x14);
    if ((&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)] != 0) {
      event4 = Gun_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])
                (intValue3,stackBytes_40);
      uintPtr4 = stackBytes_40;
      uintPtr5 = (uint32_t *)(param + 0x20);
      for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
      uintPtr4 = stackBytes_28;
      uintPtr5 = (uint32_t *)(param + 0x70);
      for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
    }
    event4 = RigidDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (event4 & 0xffff) * 4))(param,0);
  }
  return;

}
