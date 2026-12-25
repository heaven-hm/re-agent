/*
 * Project I.G.I. (2000) - decompiled function 00469740
 *
 * Name      : ComputerMap_Create
 * Module    : menu
 * Signature : void ComputerMap_Create(ComputerMap * computerMap)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Create(ComputerMap * computerMap)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(computerMap));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t get;
  uint32_t camera;
  int32_t mode;
  int32_t mode2;
  uint32_t frame;
  long double hour;
  char * stackCharPtr_60;
  char * stackCharPtr_5c;
  char * stackCharPtr_58;
  uint32_t stackUint_54;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;
  uint32_t stackUint_48;
  uint32_t stackUint_44;
  uint32_t stackUint_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackUint_30;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  get = ComputerRes_Get();
  camera = Computer_GetCamera();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  floatValue1 = (float)*(int32_t *)(mode2 + 8);
  globalData_005bdd98 = map;
  Matrix_SetRotX((Matrix *)(uintptr_t)(map + 0x48), (float)(0xbfc90fdb));
  Matrix_RotateX((Matrix *)(uintptr_t)(map + 0x20), (const Matrix *)(uintptr_t)(map + 0x48), (float)(0xbfc90fdb));
  if (_globalData_005bdd9c != 0) {
    ComputerMap_LookAtTask((ComputerMap *)(uintptr_t)(map), (Task *)(uintptr_t)(_globalData_005bdd9c));
    ComputerMap_SetStartTask((Task *)(uintptr_t)(0));
  }
  hour = (long double)fptan((long double)*(float *)(&globalData_0053f750 + globalData_005bdda0 * 4));
  *(float *)(map + 0x70) = (float)hour;
  hour = (long double)LevelFlow_GetHour(0);
  frame = Screen_GetFrame();
  Camera_Set(camera,&globalData_005bdd78,map + 0x20,*(uint32_t *)(map + 0x70),0x3f800000,
                     0x43960000,frame);
  camera = Computer_GetView();
  Viewport_SetDrawWorld(camera, 1);
  camera = Computer_GetView();
  Viewport_SetList(camera, 0, 1);
  *(uint32_t *)(map + 0x80) = 0;
  *(uint32_t *)(map + 0x84) = 0;
  camera = ComputerObject_New((void *)(uintptr_t)(map));
  *(uint32_t *)(map + 0xa0) = camera;
  camera = LineFilter_New(map,0,0,0,0x440a1eb8,0);
  *(uint32_t *)(map + 0x74) = camera;
  *(uint32_t *)(map + 0x78) = 0x3f800000;
  *(uint32_t *)(map + 0x7c) = 0x3c;
  camera = MenuItemTask_New((void *)(uintptr_t)(map));
  ComputerMenu_SetPanel((Task *)(uintptr_t)(camera));
  floatValue2 = (float)mode * 0.834375;
  floatValue3 = floatValue1 * 0.7125;
  *(uint32_t *)(map + 0x90) = 0;
  *(uint32_t *)(map + 0xa4) = 0;
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(3), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 - 23.0), (float)(floatValue3 - 47.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x30), (Sprite *)(uintptr_t)(get + 0x48), (Sprite *)(uintptr_t)(get + 0x60), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(4), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 - 23.0), (float)(floatValue3 + 18.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0xc0), (Sprite *)(uintptr_t)(get + 0xd8), (Sprite *)(uintptr_t)(get + 0xf0), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(5), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 - 47.0), (float)(floatValue3 - 23.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x108), (Sprite *)(uintptr_t)(get + 0x120), (Sprite *)(uintptr_t)(get + 0x138), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(6), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 + 18.0), (float)(floatValue3 - 23.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x78), (Sprite *)(uintptr_t)(get + 0x90), (Sprite *)(uintptr_t)(get + 0xa8), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(7), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 - 48.0), (float)(floatValue3 + 48.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x1e0), (Sprite *)(uintptr_t)(get + 0x1f8), (Sprite *)(uintptr_t)(get + 0x210), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(8), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 + 24.0), (float)(floatValue3 + 48.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x228), (Sprite *)(uintptr_t)(get + 0x240), (Sprite *)(uintptr_t)(get + 600), (void *)(uintptr_t)(ComputerMap_OnButton));
  ComputerButtonItem_New
            ((Task *)(uintptr_t)(camera), (int)(9), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 - 17.0), (float)(floatValue3 - 17.0), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x270), (Sprite *)(uintptr_t)(get + 0x288), (Sprite *)(uintptr_t)(get + 0x2a0), (void *)(uintptr_t)(ComputerMap_OnButton));
  floatValue2 = (float)mode * 0.1;
  frame = Resource_Load(string_OBJECTIVES_0053f6f0,0,1,ComputerMap_OnTab);
  frame = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font3_fnt_0053b55c)));
  ComputerTextItem_New((Task *)(uintptr_t)((Task *)(camera)), (int)((int)(1)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (char)((char)(0)), (float)((float)(floatValue2)), (float)((float)(floatValue1 * 0.80833334)), (Sprite *)(uintptr_t)((Sprite *)(frame)), (const char *)(uintptr_t)((const char *)0), (int)((int)0), (void *)(uintptr_t)((void *)0));
  frame = Resource_Load(&globalData_0053f714,0,1,ComputerMap_OnTab);
  frame = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font3_fnt_0053b55c)));
  ComputerTextItem_New((Task *)(uintptr_t)((Task *)(camera)), (int)((int)(2)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (char)((char)(0)), (float)((float)(floatValue2)), (float)((float)(floatValue1 * 0.775)), (Sprite *)(uintptr_t)((Sprite *)(frame)), (const char *)(uintptr_t)((const char *)0), (int)((int)0), (void *)(uintptr_t)((void *)0));
  stackUint_54 = 0x41100000;
  stackUint_50 = 0x40900000;
  stackUint_4c = 0x41100000;
  stackCharPtr_60 = string_INITIALIZING_0053f79c;
  stackCharPtr_5c = string_CONNECTING_0053f790;
  stackCharPtr_58 = string_DOWNLOADING_0053f784;
  stackUint_48 = 0;
  stackUint_44 = 0x3f000000;
  stackUint_40 = 0x3dcccccd;
  stackUint_3c = 0;
  stackUint_38 = 0x3f000000;
  stackUint_34 = 0x3dcccccd;
  stackUint_30 = 0;
  stackUint_2c = 0x3f000000;
  stackUint_28 = 0x3dcccccd;
  stackUint_24 = 0x3dcccccd;
  stackUint_20 = 0x3f800000;
  stackUint_1c = 0x3dcccccd;
  stackUint_18 = 0x3dcccccd;
  stackUint_14 = 0x3f800000;
  stackUint_10 = 0x3dcccccd;
  stackUint_c = 0x3dcccccd;
  stackUint_8 = 0x3f800000;
  stackUint_4 = 0x3dcccccd;
  camera = ComputerStartup_New((void *)(uintptr_t)(map), (int)(3), (const float *)(uintptr_t)(&stackUint_54), (char **)(uintptr_t)(&stackCharPtr_60), (const float *)(uintptr_t)(&stackUint_24), (const float *)(uintptr_t)(&stackUint_48), (float)(0x44051eb8));
  *(uint32_t *)(map + 0x9c) = camera;
  ComputerStartup_SetCallback(camera,0,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(map + 0x9c),1,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(map + 0x9c),2,ComputerMap_OnStatus);
  ComputerStartup_Start((ComputerStartup *)(uintptr_t)(*(uint32_t *)(map + 0x9c)));
  *(uint32_t *)(map + 0xa8) = 0;
  return;

}
