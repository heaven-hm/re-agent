/*
 * Project I.G.I. (2000) - decompiled function 004D6640
 *
 * Name      : BoneObj_FreeAnims
 * Module    : anim
 * Signature : void BoneObj_FreeAnims(int skeletonIndex)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"
#include "../us_guest_types.h"

static int32_t BoneObj_FreeAnims_Read32(uint32_t addr)
{
  return *(int32_t *)igi_ptr((uintptr_t)addr);
}

static void BoneObj_FreeAnims_Write32(uint32_t addr, uint32_t value)
{
  *(uint32_t *)igi_ptr((uintptr_t)addr) = value;
}

void BoneObj_FreeAnims(int skeletonIndex)
{
  uint32_t skel = (uint32_t)skeletonIndex;
  GuestAnimSet *set = (GuestAnimSet *)igi_ptr((uintptr_t)(US_ANIM_SETS_BASE + skel * sizeof(GuestAnimSet)));
  GuestSkeleton *skeleton = (GuestSkeleton *)igi_ptr((uintptr_t)(US_SKELETONS_BASE + skel * sizeof(GuestSkeleton)));
  uint32_t *byId;
  int32_t boneCount;
  int32_t animIndex;

  if (set->hasCaches != 0) {
    Pool_Free((Pool *)igi_ptr((uintptr_t)(US_ANIM_SETS_BASE + skel * sizeof(GuestAnimSet) + offsetof(GuestAnimSet, caches))));
    set->hasCaches = 0;
  }
  if (set->count <= 0) {
    return;
  }
  boneCount = skeleton->count;
  if (boneCount != 0) {
    byId = (uint32_t *)igi_ptr((uintptr_t)set->byId);
    for (animIndex = 0; animIndex < set->count; animIndex++) {
      uint32_t obj = byId[animIndex];
      if (obj != 0) {
        uint32_t entryAddress;
        uint32_t anims;
        int32_t boneIndex;

        byId[animIndex] = 0;
        entryAddress = (uint32_t)BoneObj_FreeAnims_Read32(obj + 0x10);
        if (entryAddress != 0) {
          Mem_Free(igi_ptr((uintptr_t)(uint32_t)BoneObj_FreeAnims_Read32(entryAddress + 4)));
          BoneObj_FreeAnims_Write32(entryAddress + 4, 0);
          Mem_Free(igi_ptr((uintptr_t)entryAddress));
        }
        entryAddress = (uint32_t)BoneObj_FreeAnims_Read32(obj + 8);
        Mem_Free(igi_ptr((uintptr_t)(uint32_t)BoneObj_FreeAnims_Read32(entryAddress + 4)));
        BoneObj_FreeAnims_Write32(entryAddress + 4, 0);
        Mem_Free(igi_ptr((uintptr_t)entryAddress));
        anims = (uint32_t)BoneObj_FreeAnims_Read32(obj + 0xc);
        if (boneCount > 0) {
          uint32_t *slot = (uint32_t *)igi_ptr((uintptr_t)(anims + 8));
          for (boneIndex = 0; boneIndex < boneCount; boneIndex++) {
            Mem_Free(igi_ptr((uintptr_t)slot[-1]));
            slot[-1] = 0;
            if (slot[0] != 0) {
              Mem_Free(igi_ptr((uintptr_t)slot[0]));
              slot[0] = 0;
            }
            if (slot[1] != 0) {
              Mem_Free(igi_ptr((uintptr_t)slot[1]));
              slot[1] = 0;
            }
            slot += 4;
          }
        }
        Mem_Free(igi_ptr((uintptr_t)anims));
      }
    }
  }
  Mem_Free(igi_ptr((uintptr_t)set->descs));
  set->descs = 0;
  Mem_Free(igi_ptr((uintptr_t)set->byId));
  set->byId = 0;
  set->count = 0;
}
