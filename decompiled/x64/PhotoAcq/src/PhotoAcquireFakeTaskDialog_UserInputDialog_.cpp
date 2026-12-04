// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<UserInputDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
// Address: 180023030   Size: 96 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialog@VUserInputDialog@@@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoAcquireFakeTaskDialog<class
   UserInputDialog>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialog<UserInputDialog> *this,HWND__ *param_1,uint param_2,
          __uint64 param_3,__int64 param_4,__int64 *param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  __int64 _Var3;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    if (param_2 == 0x110) {
      _Var3 = PhotoAcquireFakeTaskDialog<UserInputStringWindow>::OnInitDialog
                        ((PhotoAcquireFakeTaskDialog<UserInputStringWindow> *)(this + -0x40),
                         (uint)param_1,CONCAT44(in_register_00000084,0x110),param_3,
                         in_stack_ffffffffffffffd8);
      *param_5 = _Var3;
      uVar1 = 1;
    }
    else {
      iVar2 = PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
                        ((PhotoAcquireFakeTaskDialogMessageMap *)(this + -0x40),param_1,param_2,
                         param_3,param_4,param_5,in_stack_ffffffffffffffe8);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

