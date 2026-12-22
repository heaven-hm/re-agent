/*
 * Project I.G.I. (2000) - decompiled function 004D47D0
 *
 * Name      : BoneObj_NewAnimSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_NewAnimSource(int intValue, int intValue2, int intValue3, unsigned int uintValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

/* US global: per-skeleton animation descriptor table; each skeleton row is
 * ten 32-bit words and each row entry points at an array of AnimDesc pointers. */
#define US_BONE_ANIM_DESC_TABLE 0x00A538F4u
/* US callback addresses installed in the new blend source. */
#define US_BONEOBJ_ANIM_POSITION_CB 0x004D4840u
#define US_BONEOBJ_ANIM_ORIENTATION_CB 0x004D5180u
#define US_BONEOBJ_ANIM_EVENTS_CB 0x004D4B60u
#define US_BONEOBJ_ANIM_FREE_CB 0x004D5080u

#define BONE_ANIM_DESC_STRIDE 0x28u

_Static_assert(BONE_ANIM_DESC_STRIDE == 0x28, "BONE_ANIM_DESC_STRIDE");

BlendSource * BoneObj_NewAnimSource(int intValue, int intValue2, int intValue3, unsigned int uintValue)
{
  rt_native_method_enter(0x004D47D0u, "BoneObj_NewAnimSource", 4u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(intValue3), (uint64_t)(uint32_t)(uintValue));
  int32_t skel = intValue;
  uint32_t bone = (uint32_t)intValue2;
  int32_t itemId = intValue3;
  uint32_t flags = uintValue;
  uint32_t allocBlendSource;
  uint32_t skeletonRow;
  uint32_t animDesc;
  uint32_t allocAnimInst;

  allocBlendSource = BoneObj_AllocBlendSource();
  skeletonRow = *(uint32_t *)igi_ptr((uintptr_t)(US_BONE_ANIM_DESC_TABLE + (uint32_t)skel * BONE_ANIM_DESC_STRIDE));
  animDesc = *(uint32_t *)igi_ptr((uintptr_t)(skeletonRow + (uint32_t)itemId * 4u));
  allocAnimInst = BoneObj_AllocAnimInst();
  BoneObj_InitAnimInst((AnimInst *)igi_ptr((uintptr_t)(allocAnimInst)),
                       (AnimDesc *)igi_ptr((uintptr_t)(animDesc)),
                       (unsigned int)(flags | 0x8000u), (int)(skel), (int)(bone), (int)(itemId));
  BoneObj_SetBlendSource((BlendSource *)igi_ptr((uintptr_t)(allocBlendSource)),
                         (void *)igi_ptr((uintptr_t)(US_BONEOBJ_ANIM_POSITION_CB)),
                         (void *)igi_ptr((uintptr_t)(US_BONEOBJ_ANIM_ORIENTATION_CB)),
                         (void *)igi_ptr((uintptr_t)(US_BONEOBJ_ANIM_EVENTS_CB)),
                         (void *)igi_ptr((uintptr_t)(US_BONEOBJ_ANIM_FREE_CB)),
                         (void *)igi_ptr((uintptr_t)(allocAnimInst)));
  return (BlendSource *)igi_ptr((uintptr_t)(allocBlendSource));

}
