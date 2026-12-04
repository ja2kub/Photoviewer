// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SendNmKeyDown
#include "../types.h"

// ==========================================================================
// UIBase::SendNmKeyDown::ProcessWindowMessage
// Address: 180070a6c   Size: 100 bytes
// Mangled: ?ProcessWindowMessage@SendNmKeyDown@UIBase@@SAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: static int __cdecl UIBase::SendNmKeyDown::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) */

int __cdecl
UIBase::SendNmKeyDown::ProcessWindowMessage
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 *param_5,
          ulong param_6)

{
  uint uVar1;
  __int64 _Var2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  if (param_2 == 0x100) {
    local_10 = CONCAT44((int)((ulonglong)param_4 >> 0x10),(int)param_3) & 0xffffffffffff;
    local_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    _Var2 = NotifyParent(param_1,0xfffffff1,(tagNMHDR *)&local_28);
    *param_5 = 0;
    uVar1 = (uint)(_Var2 != 0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

