/*
 * Project I.G.I. (2000) - decompiled function 00467970
 *
 * Name      : ComputerObject_Draw
 * Module    : menu
 * Signature : void ComputerObject_Draw(ComputerObject * computerObject)
 * Evidence  : CFG gate PASS, structural score 0.583, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_Draw(ComputerObject * computerObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(computerObject));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  int16_t zoom;
  uint32_t view;
  int32_t * ptrVal5;
  int32_t list;
  uint32_t event0;
  int32_t get;
  int32_t intValue9;
  int32_t stackInt_2c;
  int32_t camera;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  view = Computer_GetView();
  camera = Viewport_GetCamera((Viewport *)(uintptr_t)(view));
  stackInt_2c = camera + 0x28;
  stackUint_24 = *(uint32_t *)(camera + 0x40);
  stackUint_10 = 0xffffffff;
  stackUint_c = 0xffffffff;
  get = 0;
  stackUint_14 = 0;
  stackUint_20 = 0;
  stackUint_18 = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  if ((*(uint8_t *)(object + 0x20) & 1) != 0) {
    ptrVal5 = (int32_t *)Human_GetList();
    if (0 < *ptrVal5) {
      intValue9 = 8;
      do {
        list = Human_GetList();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
        event0 = ComputerObject_GetEvent0();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
        list = Human_GetList();
        (*charPtr2)(*(uint32_t *)(list + intValue9));
        get = get + 1;
        intValue9 = intValue9 + 4;
        ptrVal5 = (int32_t *)Human_GetList();
      } while (get < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(object + 0x20) & 2) != 0) {
    get = 0;
    ptrVal5 = (int32_t *)Game_GetTaskList4();
    if (0 < *ptrVal5) {
      intValue9 = 8;
      do {
        list = Game_GetTaskList4();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
        event0 = ComputerObject_GetEvent0();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
        list = Game_GetTaskList4();
        (*charPtr2)(*(uint32_t *)(list + intValue9));
        get = get + 1;
        intValue9 = intValue9 + 4;
        ptrVal5 = (int32_t *)Game_GetTaskList4();
      } while (get < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(object + 0x20) & 4) != 0) {
    get = 0;
    ptrVal5 = (int32_t *)ComputerHilight_GetList();
    if (0 < *ptrVal5) {
      intValue9 = 8;
      do {
        list = ComputerHilight_GetList();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
        event0 = ComputerObject_GetEvent0();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
        list = ComputerHilight_GetList();
        (*charPtr2)(*(uint32_t *)(list + intValue9));
        get = get + 1;
        intValue9 = intValue9 + 4;
        ptrVal5 = (int32_t *)ComputerHilight_GetList();
      } while (get < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(object + 0x20) & 8) != 0) {
    zoom = ComputerMap_GetZoom();
    if (0 < zoom) {
      get = 0;
      ptrVal5 = (int32_t *)SCameraLens_GetList();
      if (0 < *ptrVal5) {
        intValue9 = 8;
        do {
          list = SCameraLens_GetList();
          uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
          event0 = ComputerObject_GetEvent0();
          charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
          list = SCameraLens_GetList();
          (*charPtr2)(*(uint32_t *)(list + intValue9));
          get = get + 1;
          intValue9 = intValue9 + 4;
          ptrVal5 = (int32_t *)SCameraLens_GetList();
        } while (get < *ptrVal5);
      }
      get = ComputerMap_Get();
      get = *(int32_t *)(get + 0xa4);
      if (get != 0) {
        event0 = ComputerObject_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
                  (get,&stackInt_2c);
      }
    }
  }
  if ((*(uint8_t *)(object + 0x20) & 0x10) != 0) {
    get = 0;
    ptrVal5 = (int32_t *)Game_GetTaskList1();
    if (0 < *ptrVal5) {
      intValue9 = 8;
      do {
        list = Game_GetTaskList1();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
        event0 = ComputerObject_GetEvent0();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
        if (charPtr2 != (CodePointer *)0x0) {
          list = Game_GetTaskList1();
          (*charPtr2)(*(uint32_t *)(list + intValue9));
        }
        get = get + 1;
        intValue9 = intValue9 + 4;
        ptrVal5 = (int32_t *)Game_GetTaskList1();
      } while (get < *ptrVal5);
    }
    get = 0;
    ptrVal5 = (int32_t *)GunHolder_GetList();
    if (0 < *ptrVal5) {
      intValue9 = 8;
      do {
        list = GunHolder_GetList();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
        event0 = ComputerObject_GetEvent0();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
        list = GunHolder_GetList();
        (*charPtr2)(*(uint32_t *)(list + intValue9));
        get = get + 1;
        intValue9 = intValue9 + 4;
        ptrVal5 = (int32_t *)GunHolder_GetList();
      } while (get < *ptrVal5);
    }
  }
  return;

}
