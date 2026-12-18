/*
 * Project I.G.I. (2000) - decompiled function 004644A0
 *
 * Name      : HumanView_EnterHandler
 * Module    : human
 * Signature : void HumanView_EnterHandler(HumanView * humanView, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_EnterHandler(HumanView * humanView, void * dataPtr)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  int32_t get;
  int32_t currentCamera;
  uint32_t type;
  uint32_t stackBytes_48 [2];
  uint8_t stackBytes_40 [24];
  uint8_t stackBytes_28 [40];

  intValue1 = *(int32_t *)(vector + 0x14);
  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  currentCamera = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(currentCamera + 0x54) == get) && (**(int32_t **)(get + 0x68) == intValue1)) &&
     (*(int32_t *)(get + 0xe8) == 1)) {
    get = Computer_Get();
    if (get == 0) {
      HumanView_ApplyRot((HumanView *)(uintptr_t)(vector));
      type = BoneDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(vector,arg);
      get = WeaponSlots_Get((Task **)(uintptr_t)(intValue1 + 0x4c4), (int)(0));
      if (get != 0) {
        stackBytes_48[0] = 1;
        type = Gun_GetEvent2();
        (*(CodePointer *)(&globalData_00a96ae0)[(type & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                  (intValue1,stackBytes_48);
        Weapon_Move((Task *)(uintptr_t)(get), (Vec3d *)(uintptr_t)(stackBytes_40), (Matrix *)(uintptr_t)(stackBytes_28));
        type = RigidDynCubeObj_GetType();
        (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(get,0);
      }
    }
  }
  return;

}
