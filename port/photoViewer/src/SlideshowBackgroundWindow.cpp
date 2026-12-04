// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowBackgroundWindow
#include "../compat.h"

// ==========================================================================
// SlideshowBackgroundWindow::ProcessWindowMessage
// Address: 1004fa60   Size: 165 bytes
// Mangled: ?ProcessWindowMessage@SlideshowBackgroundWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall SlideshowBackgroundWindow_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
SlideshowBackgroundWindow_ProcessWindowMessage
          (SlideshowBackgroundWindow *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  HDC pHVar1;
  long lVar2;
  int iVar3;
  tagPAINTSTRUCT local_48;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_48)[1].fErase;
  if (param_6 != 0) goto LAB_1004faf5;
  if (param_2 == 0xf) {
    pHVar1 = BeginPaint((HWND)self[1].vftable,&local_48);
    PaintBlack(self,pHVar1);
    EndPaint((HWND)self[1].vftable,&local_48);
  }
  else {
    if ((param_2 == 0x317) || (param_2 == 0x318)) {
      lVar2 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
      *param_5 = lVar2;
      goto LAB_1004faf5;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      goto LAB_1004faf5;
    }
    if (param_2 != 0x46) goto LAB_1004faf5;
    if (*(char *)&self[9].vftable == '\0') {
      *(undefined4 *)(param_4 + 0x18) = 0x217;
    }
  }
  *param_5 = 0;
LAB_1004faf5:
  iVar3 = GhidraSecurityCheck(local_8 ^ (uint)&(&local_48)[1].fErase);
  return iVar3;
}

// ==========================================================================
// SlideshowBackgroundWindow::GhidraQ_scalar_deleting_destructor
// Address: 1004fb10   Size: 91 bytes
// Mangled: ??_GSlideshowBackgroundWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
SlideshowBackgroundWindow___scalar_deleting_destructor_
          (SlideshowBackgroundWindow *self,uint param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (self[5].vftable != (SlideshowBackgroundWindow_vtbl *)0x0) {
    _AtlThunk_FreeData_4((int *)self[5].vftable);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// SlideshowBackgroundWindow::PaintBlack
// Address: 10057f77   Size: 74 bytes
// Mangled: ?PaintBlack@SlideshowBackgroundWindow@@AAEXPAUHDC__@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowBackgroundWindow_PaintBlack(struct HDC__ *) */

void __thiscall
SlideshowBackgroundWindow_PaintBlack(SlideshowBackgroundWindow *self,HDC__ *param_1)

{
  HBRUSH hbr;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_1 != (HDC__ *)0x0) {
    GetClientRect((HWND)self[1].vftable,&local_18);
    hbr = GetStockObject(4);
    FillRect(param_1,&local_18,hbr);
  }
  GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// SlideshowBackgroundWindow::OnPrintClient
// Address: 10057fc7   Size: 56 bytes
// Mangled: ?OnPrintClient@SlideshowBackgroundWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowBackgroundWindow_OnPrintClient(unsigned int,unsigned
   int,long,int &) */

long __thiscall
SlideshowBackgroundWindow_OnPrintClient
          (SlideshowBackgroundWindow *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)self[1].vftable), BVar1 == 0)) {
      return 0;
    }
    PaintBlack(self,(HDC__ *)param_2);
  }
  return 0;
}


