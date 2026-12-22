/*
 * Project I.G.I. (2000) - decompiled function 00467C60
 *
 * Name      : ComputerObject_DrawVehicle
 * Module    : menu
 * Signature : void ComputerObject_DrawVehicle(RigidDynCubeObj * rigidDynCubeObj, MapQuery * mapQuery)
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

void ComputerObject_DrawVehicle(RigidDynCubeObj * rigidDynCubeObj, MapQuery * mapQuery)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(mapQuery));
  float floatValue1;
  int16_t zoom;
  long double radius;

  zoom = ComputerMap_GetZoom();
  if (zoom != 0) {
    zoom = ComputerMap_GetZoom();
    if ((zoom != 3) && (*(char *)(vector + 0x745) != '\0')) {
      *(int32_t *)(quat + 0xc) = vector + 0x20;
      *(int32_t *)(quat + 0x10) = vector + 0x70;
      if (*(float *)(vector + 0x9c) <= *(float *)(vector + 0xa0)) {
        floatValue1 = *(float *)(vector + 0xa0);
      }
      else {
        floatValue1 = *(float *)(vector + 0x9c);
      }
      if (*(float *)(vector + 0x98) <= floatValue1) {
        if (*(float *)(vector + 0x9c) <= *(float *)(vector + 0xa0)) {
          floatValue1 = *(float *)(vector + 0xa0);
        }
        else {
          floatValue1 = *(float *)(vector + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(vector + 0x98);
      }
      radius = (long double)VirModel_GetRadius(*(uint32_t *)(vector + 0x6c));
      *(uint32_t *)(quat + 0x1c) = 0;
      *(uint32_t *)(quat + 0x20) = 1;
      *(float *)(quat + 0x14) = (float)(radius * (long double)floatValue1);
      ComputerObject_DrawMarker((MapQuery *)(uintptr_t)(quat));
    }
  }
  return;

}
