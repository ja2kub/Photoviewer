// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoWorkerMessagePump
#include "../compat.h"

// ==========================================================================
// PhotoWorkerMessagePump::Pump
// Address: 1004c28e   Size: 148 bytes
// Mangled: ?Pump@PhotoWorkerMessagePump@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoWorkerMessagePump_Pump(void) */

void __thiscall PhotoWorkerMessagePump_Pump(PhotoWorkerMessagePump *self)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  int *piVar5;
  HANDLE *ppvVar6;
  MSG local_24;
  HANDLE local_8;
  
  piVar5 = *(int **)self;
  pcVar1 = *(code **)(*piVar5 + 0x18);
  ppvVar6 = &local_8;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5,ppvVar6);
  if (-1 < iVar2) {
    while( true ) {
      DVar4 = MsgWaitForMultipleObjects(1,&local_8,0,0xffffffff,0x1dff);
      if (DVar4 == 0) {
        return;
      }
      if (DVar4 != 1) break;
      while (BVar3 = PeekMessageW(&local_24,(HWND)0x0,0,0,1), BVar3 != 0) {
        if (((local_24.message != 0x10) && (local_24.message != 0x12)) && (local_24.message != 0x20)
           ) {
          TranslateMessage(&local_24);
          DispatchMessageW(&local_24);
        }
      }
    }
    iVar2 = -0x7fff0001;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar2);
}


