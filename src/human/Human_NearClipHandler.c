/*
 * Project I.G.I. (2000) - decompiled function 0045F050
 *
 * Name      : Human_NearClipHandler
 * Module    : human
 * Signature : void Human_NearClipHandler(Human * human2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_NearClipHandler(Human * human2, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t get;
  int32_t currentCamera;
  uint32_t nearClipEvent;
  uint32_t type;
  uint32_t stackBytes_48 [2];
  uint8_t stackBytes_40 [24];
  uint8_t stackBytes_28 [40];

  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  currentCamera = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(currentCamera + 0x54) != get) || (**(int32_t **)(get + 0x68) != human)) ||
     (*(int32_t *)(get + 0xe8) != 1)) {
    Human_WakeIfVisible((Human *)(uintptr_t)(human));
    nearClipEvent = QCube_GetNearClipEvent();
    type = BoneDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (type & 0xffff)])(human,arg);
    get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
    if (get != 0) {
      stackBytes_48[0] = 0;
      nearClipEvent = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)])
                (human,stackBytes_48);
      Weapon_Move((Task *)(uintptr_t)(get), (Vec3d *)(uintptr_t)(stackBytes_40), (Matrix *)(uintptr_t)(stackBytes_28));
      nearClipEvent = QCube_GetNearClipEvent();
      type = RigidDynCubeObj_GetType();
      (*(CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (type & 0xffff)])(get,arg);
    }
  }
  return;

}
