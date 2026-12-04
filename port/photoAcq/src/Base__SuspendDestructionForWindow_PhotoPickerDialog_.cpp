// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SuspendDestructionForWindow_PhotoPickerDialog
#include "../compat.h"

// ==========================================================================
// Base__SuspendDestructionForWindow_PhotoPickerDialog__InternalRelease
// Address: 100492b7   Size: 158 bytes
// Mangled: ?InternalRelease@?$SuspendDestructionForWindow@VPhotoPickerDialog@@@Base@@IAEKXZ
// ==========================================================================
/* protected: unsigned long __thiscall Base__SuspendDestructionForWindow<class
   PhotoPickerDialog>InternalRelease(void) */

ulong __thiscall
Base__SuspendDestructionForWindow_PhotoPickerDialog__InternalRelease
          (SuspendDestructionForWindow_PhotoPickerDialog *self)

{
  BOOL BVar1;
  int iVar2;
  SuspendDestructionForWindow_PhotoPickerDialog *pSVar3;
  ulong uVar4;
  
  pSVar3 = self + -4;
  if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
    pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000005c;
  }
  if (*(ulong *)pSVar3 == 0x7fffffff) {
    uVar4 = 0x7ffffffe;
  }
  else {
    uVar4 = *(ulong *)pSVar3 - 1;
    *(ulong *)pSVar3 = uVar4;
    if (uVar4 == 1) {
      pSVar3 = self + -0x24;
      if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
        pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000003c;
      }
      BVar1 = IsWindow(*(HWND *)pSVar3);
      if (BVar1 == 0) {
        pSVar3 = self + -0x24;
        if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
          pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000003c;
        }
        if (*(int *)pSVar3 == 0) {
          pSVar3 = self + -0xc;
          if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
            pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_00000054;
          }
          if (-1 < *(int *)pSVar3) {
            iVar2 = 1;
            LOCK();
            if (*(int *)self == 1) {
              *(undefined4 *)self = 0;
            }
            else {
              iVar2 = *(int *)self;
            }
            UNLOCK();
            if (iVar2 != 0) {
              pSVar3 = self + -4;
              if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
                pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000005c;
              }
              if (*(ulong *)pSVar3 == 0x7fffffff) {
                uVar4 = 0x7ffffffe;
              }
              else {
                uVar4 = *(ulong *)pSVar3 - 1;
                *(ulong *)pSVar3 = uVar4;
              }
            }
          }
        }
      }
      else {
        pSVar3 = self + -0x24;
        if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
          pSVar3 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000003c;
        }
        SendMessageW(*(HWND *)pSVar3,0x10,0,0);
      }
    }
  }
  return uVar4;
}

// ==========================================================================
// Base__SuspendDestructionForWindow_PhotoPickerDialog__EnsureReferenceCountIncremented
// Address: 1004941d   Size: 58 bytes
// Mangled: ?EnsureReferenceCountIncremented@?$SuspendDestructionForWindow@VPhotoPickerDialog@@@Base@@AAEKK@Z
// ==========================================================================
/* private: unsigned long __thiscall Base__SuspendDestructionForWindow<class
   PhotoPickerDialog>EnsureReferenceCountIncremented(unsigned long) */

ulong __thiscall
Base__SuspendDestructionForWindow_PhotoPickerDialog__EnsureReferenceCountIncremented
          (SuspendDestructionForWindow_PhotoPickerDialog *self,ulong param_1)

{
  int iVar1;
  SuspendDestructionForWindow_PhotoPickerDialog *pSVar2;
  
  iVar1 = 0;
  LOCK();
  if (*(int *)self == 0) {
    *(undefined4 *)self = 1;
  }
  else {
    iVar1 = *(int *)self;
  }
  UNLOCK();
  if (iVar1 == 0) {
    pSVar2 = self + -4;
    if (self == (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
      pSVar2 = (SuspendDestructionForWindow_PhotoPickerDialog *)&DAT_0000005c;
    }
    param_1 = 0x7fffffff;
    if (*(ulong *)pSVar2 != 0x7fffffff) {
      param_1 = *(ulong *)pSVar2 + 1;
      *(ulong *)pSVar2 = param_1;
    }
  }
  return param_1;
}

