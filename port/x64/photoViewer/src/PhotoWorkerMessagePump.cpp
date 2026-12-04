// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoWorkerMessagePump
#include "../types.h"

// ==========================================================================
// PhotoWorkerMessagePump__Pump
// Address: 18006047c   Size: 224 bytes
// Mangled: ?Pump@PhotoWorkerMessagePump@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoWorkerMessagePump__Pump(void) __ptr64 */

void __thiscall PhotoWorkerMessagePump__Pump(PhotoWorkerMessagePump *self)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE local_res8 [4];
  MSG local_38;
  
  local_res8[0] = (HANDLE)0x0;
  iVar1 = (**(code **)(**(longlong **)self + 0x30))(*(longlong **)self,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  while( true ) {
    DVar2 = MsgWaitForMultipleObjects(1,local_res8,0,0xffffffff,0x1dff);
    if (DVar2 == 0) {
      return;
    }
    if (DVar2 != 1) break;
    local_38.hwnd = (HWND)0x0;
    local_38.message = 0;
    GhidraSub((void *)&(local_38), 12, 4) = 0;
    local_38.wParam = 0;
    local_38.lParam = 0;
    local_38.time = 0;
    local_38.pt.x = 0;
    local_38.pt.y = 0;
    GhidraSub((void *)&(local_38), 44, 4) = 0;
    while (BVar3 = PeekMessageW(&local_38,(HWND)0x0,0,0,1), BVar3 != 0) {
      if (((local_38.message != 0x10) && (local_38.message != 0x12)) && (local_38.message != 0x20))
      {
        TranslateMessage(&local_38);
        DispatchMessageW(&local_38);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

