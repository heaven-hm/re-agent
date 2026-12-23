/*
 * Project I.G.I. (2000) - decompiled function 00473AF0
 *
 * Name      : Mp5sd_Use
 * Module    : mp
 * Signature : void Mp5sd_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(zoomGun));
  double msg_address = (double)igi_guest_addr((const void *)(msg));
  float current_fov_tangent;
  float default_fov_tangent;
  int32_t weapon_state;
  int32_t camera_view;
  float * zoom_min_fov;
  bool is_zooming;
  uint32_t event0;
  uint32_t type;
  long double angle_tangent;

  weapon_state = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)msg_address + 0x2c));
  camera_view = *(int32_t *)(weapon_state + 0x4ec);
  zoom_min_fov = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(group + 0x128) + 0x6e4));
  event0 = Human_GetEvent0();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(group,msg_address);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)msg_address + 0x14)) == 0) {
    angle_tangent = (long double)fptan((long double)0.7853981852531433);
    *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e4)) = (float)angle_tangent;
    angle_tangent = (long double)fptan((long double)0.5235987901687622);
    *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e8)) = (float)angle_tangent;
    *(uint32_t *)(group + 0x1b0) = 0;
    return;
  }
  current_fov_tangent = *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e4));
  msg_address = *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e8));
  is_zooming = *(float *)(weapon_state + 0x1cc) != 0.0;
  if (*(int32_t *)(group + 0x1b0) == 0) {
    if ((is_zooming) && (*(float *)(weapon_state + 300) == 0.0)) {
      *(uint32_t *)(group + 0x1b0) = 1;
    }
    angle_tangent = (long double)fptan((long double)0.7853981852531433);
    default_fov_tangent = (float)angle_tangent;
    if (current_fov_tangent < default_fov_tangent) {
      current_fov_tangent = current_fov_tangent * 1.25;
      msg_address = msg_address * 1.25;
    }
    if (current_fov_tangent <= default_fov_tangent) goto label_00473c2d;
    angle_tangent = (long double)fptan((long double)0.5235987901687622);
    current_fov_tangent = default_fov_tangent;
  }
  else {
    if ((is_zooming) && (*(float *)(weapon_state + 300) == 0.0)) {
      *(uint32_t *)(group + 0x1b0) = 0;
    }
    if (current_fov_tangent <= *zoom_min_fov) goto label_00473c2d;
    angle_tangent = (long double)msg_address * (long double)0.8;
    current_fov_tangent = current_fov_tangent * 0.8;
  }
  msg_address = (float)angle_tangent;
label_00473c2d:
  *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e4)) = current_fov_tangent;
  *(float *)(uintptr_t)(int64_t)((camera_view + 0x1e8)) = msg_address;
  return;

}
