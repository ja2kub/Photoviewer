// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ItemTimeout<bool>
#include "../types.h"

// ==========================================================================
// ItemTimeout__bool::GetItem
// Address: 1800402dc   Size: 217 bytes
// Mangled: ?GetItem@?$ItemTimeout@_N@@QEAAJKPEA_N@Z
// ==========================================================================
/* public: long __cdecl ItemTimeout__bool__GetItem(unsigned long,bool * __ptr64) __ptr64 */

long __thiscall ItemTimeout__bool__GetItem(ItemTimeout__bool *self,ulong param_1,bool *param_2)

{
  DWORD DVar1;
  uint uVar2;
  HANDLE hHandle;
  DWORD local_res18 [4];
  
  if (param_2 == (bool *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    LOCK();
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    UNLOCK();
    local_res18[0] = 0;
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)ItemTimeout__bool__ThreadProc,self,0,local_res18);
    if (hHandle == (HANDLE)0x0) {
      Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self);
      DVar1 = GetLastError();
      uVar2 = DVar1 & 0xffff | 0x80070000;
    }
    else {
      uVar2 = 0x800705b4;
      DVar1 = WaitForSingleObject(hHandle,param_1);
      if (DVar1 == 0) {
        *param_2 = *(bool *)((longlong)&self->field_0x10 + 4);
        uVar2 = *(uint *)&self->field_0x10;
      }
      CloseHandle(hHandle);
    }
  }
  return uVar2;
}

// ==========================================================================
// ItemTimeout__bool::ThreadProc
// Address: 1800443a0   Size: 51 bytes
// Mangled: ?ThreadProc@?$ItemTimeout@_N@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl ItemTimeout__bool__ThreadProc(void * __ptr64) */

ulong __cdecl ItemTimeout__bool__ThreadProc(void *param_1)

{
  (**(code **)(*(longlong *)param_1 + 8))(param_1,(longlong)param_1 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x10) = 0;
  Base__RefCountBaseMultiThreaded__BaseRelease(param_1);
  return 0;
}

