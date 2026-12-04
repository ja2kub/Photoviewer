// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SuspendDestructionForWindow<PhotoPickerDialog>
#include "../types.h"

// ==========================================================================
// Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
// Address: 18003dca8   Size: 49 bytes
// Mangled: ?EnsureReferenceCountIncremented@?$SuspendDestructionForWindow@VPhotoPickerDialog@@@Base@@AEAAKK@Z
// ==========================================================================
/* private: unsigned long __cdecl Base::SuspendDestructionForWindow<class
   PhotoPickerDialog>::EnsureReferenceCountIncremented(unsigned long) __ptr64 */

ulong __thiscall
Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
          (SuspendDestructionForWindow<PhotoPickerDialog> *this,ulong param_1)

{
  ulong uVar1;
  int iVar2;
  SuspendDestructionForWindow<PhotoPickerDialog> *pSVar3;
  
  LOCK();
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    *(undefined4 *)this = 1;
  }
  UNLOCK();
  if (iVar2 == 0) {
    pSVar3 = this + -8;
    if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
      pSVar3 = (SuspendDestructionForWindow<PhotoPickerDialog> *)&DAT_000000b0;
    }
    param_1 = 0x7fffffff;
    if (*(ulong *)pSVar3 != 0x7fffffff) {
      uVar1 = *(ulong *)pSVar3 + 1;
      *(ulong *)pSVar3 = uVar1;
      return uVar1;
    }
  }
  return param_1;
}

// ==========================================================================
// Base::SuspendDestructionForWindow<PhotoPickerDialog>::InternalRelease
// Address: 18003e5dc   Size: 257 bytes
// Mangled: ?InternalRelease@?$SuspendDestructionForWindow@VPhotoPickerDialog@@@Base@@IEAAKXZ
// ==========================================================================
/* protected: unsigned long __cdecl Base::SuspendDestructionForWindow<class
   PhotoPickerDialog>::InternalRelease(void) __ptr64 */

ulong __thiscall
Base::SuspendDestructionForWindow<PhotoPickerDialog>::InternalRelease
          (SuspendDestructionForWindow<PhotoPickerDialog> *this)

{
  BOOL BVar1;
  int iVar2;
  SuspendDestructionForWindow<PhotoPickerDialog> *pSVar3;
  ulong uVar4;
  ulong uVar5;
  SuspendDestructionForWindow<PhotoPickerDialog> *pSVar6;
  
  pSVar3 = this + -8;
  if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
    pSVar3 = (SuspendDestructionForWindow<PhotoPickerDialog> *)&DAT_000000b0;
  }
  uVar5 = *(ulong *)pSVar3;
  if (uVar5 != 0x7fffffff) {
    uVar4 = uVar5 - 1;
    *(ulong *)pSVar3 = uVar4;
    if (uVar4 != 1) {
      return uVar4;
    }
    pSVar6 = (SuspendDestructionForWindow<PhotoPickerDialog> *)(ulonglong)(uVar5 + 0x6e);
    pSVar3 = this + -0x48;
    if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
      pSVar3 = pSVar6;
    }
    BVar1 = IsWindow(*(HWND *)pSVar3);
    if (BVar1 != 0) {
      pSVar3 = this + -0x48;
      if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
        pSVar3 = pSVar6;
      }
      SendMessageW(*(HWND *)pSVar3,uVar5 + 0xe,0,0);
      return 1;
    }
    pSVar3 = this + -0x48;
    if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
      pSVar3 = pSVar6;
    }
    if (*(longlong *)pSVar3 != 0) {
      return 1;
    }
    pSVar3 = this + -0x18;
    if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
      pSVar3 = (SuspendDestructionForWindow<PhotoPickerDialog> *)&DAT_000000a0;
    }
    if (*(int *)pSVar3 < 0) {
      return 1;
    }
    iVar2 = 1;
    LOCK();
    if (*(int *)this == 1) {
      *(undefined4 *)this = 0;
    }
    else {
      iVar2 = *(int *)this;
    }
    UNLOCK();
    if (iVar2 == 0) {
      return 1;
    }
    pSVar3 = this + -8;
    if (this == (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
      pSVar3 = (SuspendDestructionForWindow<PhotoPickerDialog> *)&DAT_000000b0;
    }
    if (*(ulong *)pSVar3 != 0x7fffffff) {
      uVar5 = *(ulong *)pSVar3 - 1;
      *(ulong *)pSVar3 = uVar5;
      return uVar5;
    }
  }
  return 0x7ffffffe;
}

