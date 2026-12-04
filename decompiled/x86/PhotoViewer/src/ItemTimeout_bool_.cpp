// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ItemTimeout<bool>
#include "../types.h"

// ==========================================================================
// ItemTimeout<bool>::GetItem
// Address: 1002660c   Size: 129 bytes
// Mangled: ?GetItem@?$ItemTimeout@_N@@QAEJKPA_N@Z
// ==========================================================================
/* public: long __thiscall ItemTimeout<bool>::GetItem(unsigned long,bool *) */

long __thiscall ItemTimeout<bool>::GetItem(ItemTimeout<bool> *this,ulong param_1,bool *param_2)

{
  HANDLE hHandle;
  DWORD DVar1;
  ItemTimeout<bool> *local_c;
  ItemTimeout<bool> *local_8;
  
  if (param_2 == (bool *)0x0) {
    local_8 = (ItemTimeout<bool> *)0x80004003;
  }
  else {
    LOCK();
    *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
    UNLOCK();
    local_c = this;
    local_8 = this;
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,ThreadProc,this,0,(LPDWORD)&local_c);
    if (hHandle == (HANDLE)0x0) {
      Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this);
      DVar1 = GetLastError();
      local_8 = (ItemTimeout<bool> *)(DVar1 & 0xffff | 0x80070000);
    }
    else {
      local_8 = (ItemTimeout<bool> *)0x800705b4;
      DVar1 = WaitForSingleObject(hHandle,param_1);
      if (DVar1 == 0) {
        *param_2 = *(bool *)((int)&this->field_0x8 + 4);
        local_8 = *(ItemTimeout<bool> **)&this->field_0x8;
      }
      CloseHandle(hHandle);
    }
  }
  return (long)local_8;
}

// ==========================================================================
// ItemTimeout<bool>::ThreadProc
// Address: 10027ee0   Size: 79 bytes
// Mangled: ?ThreadProc@?$ItemTimeout@_N@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall ItemTimeout<bool>::ThreadProc(void *) */

ulong ItemTimeout<bool>::ThreadProc(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  int iVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d4a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 4);
  iVar3 = (int)param_1 + 0xc;
  __empty_global_delete();
  (*pcVar1)(iVar3);
  *(undefined4 *)((int)param_1 + 8) = 0;
  uVar2 = FUN_10027f4a();
  return uVar2;
}

