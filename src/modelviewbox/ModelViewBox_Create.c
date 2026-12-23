/*
 * Project I.G.I. (2000) - decompiled function 00422C90
 *
 * Name      : ModelViewBox_Create
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Create(ModelViewBox * modelViewBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Create(ModelViewBox * modelViewBox, void * dataPtr)
{
  int32_t moveValue = (int32_t)igi_guest_addr((const void *)(modelViewBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t camera_address;
  uint32_t type;
  uint32_t frame;
  long double field_of_view_tangent;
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

  stackUint_40 = 0;
  stackUint_3c = 0;
  stackUint_38 = 0;
  stackUint_34 = 0;
  stackUint_30 = 0;
  stackUint_2c = 0;
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(moveValue,arg);
  *(uint32_t *)(moveValue + 0x28) = 300;
  *(uint32_t *)(moveValue + 0x2c) = 200;
  *(uint32_t *)(moveValue + 0x3c) = 1;
  *(uint32_t *)(moveValue + 0x40) = 1;
  *(uint8_t *)(moveValue + 0x54) = 0;
  frame = World_New((int)(0x1000));
  camera_address = moveValue + 0x60;
  *(uint32_t *)(moveValue + 0x58) = frame;
  Camera_Init((Camera *)(uintptr_t)(camera_address));
  stackUint_28 = 0x3f800000;
  stackUint_24 = 0;
  stackUint_20 = 0;
  stackUint_1c = 0;
  stackUint_18 = 0x3f800000;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0x3f800000;
  stackUint_4 = 0;
  frame = Screen_GetFrame();
  field_of_view_tangent = (long double)fptan((long double)0.7853981852531433);
  Camera_Set(camera_address,&stackUint_40,&stackUint_28,(float)field_of_view_tangent,0x3f800000,0x43960000,frame);
  frame = Viewport_New((void *)(uintptr_t)(*(uint32_t *)(*(int32_t *)(moveValue + 0x44) + 0x14)), (float)(0), (float)(0), (float)(0x3f800000), (float)(0x3f800000), (void *)(uintptr_t)(*(uint32_t *)(moveValue + 0x58)), (Camera *)(uintptr_t)(camera_address), (int)(0), (int)(0), (int)(0), (int)(0), (float)(0x3f800000));
  *(uint32_t *)(moveValue + 0x5c) = frame;
  TerraDrawTask_New(frame,*(uint32_t *)(moveValue + 0x58));
  Viewport_SetDrawWorld(*(uint32_t *)(moveValue + 0x5c),0);
  return;

}
