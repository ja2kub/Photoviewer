// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowBackgroundWindow
#include "../types.h"

// ==========================================================================
// SlideshowBackgroundWindow__GhidraQ_scalar_deleting_destructor
// Address: 180062fc0   Size: 56 bytes
// Mangled: ??_GSlideshowBackgroundWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl SlideshowBackgroundWindow::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
SlideshowBackgroundWindow___scalar_deleting_destructor_
          (SlideshowBackgroundWindow *self,uint param_1)

{
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// SlideshowBackgroundWindow__ProcessWindowMessage
// Address: 1800669b0   Size: 263 bytes
// Mangled: ?ProcessWindowMessage@SlideshowBackgroundWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl SlideshowBackgroundWindow__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SlideshowBackgroundWindow__ProcessWindowMessage
          (SlideshowBackgroundWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  HDC pHVar1;
  __int64 _Var2;
  undefined1 auStackY_98[32];
  int *in_stack_ffffffffffffff88;
  tagPAINTSTRUCT local_68;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_98;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0xf) {
    memset(&local_68,0,0x48);
    pHVar1 = BeginPaint((HWND)self->field_0x8,&local_68);
    PaintBlack(self,pHVar1);
    EndPaint((HWND)self->field_0x8,&local_68);
  }
  else {
    if ((param_2 == 0x317) || (param_2 == 0x318)) {
      _Var2 = SlideshowBackgroundWindow__OnPrintClient(self,(uint)param_1,param_3,param_4,in_stack_ffffffffffffff88);
      *param_5 = _Var2;
      return 1;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
    if (param_2 != 0x46) {
      return 0;
    }
    if (*(char *)&self->field_0x48 == '\0') {
      *(undefined4 *)(param_4 + 0x20) = 0x217;
    }
  }
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// SlideshowBackgroundWindow__OnPrintClient
// Address: 18006b2a4   Size: 77 bytes
// Mangled: ?OnPrintClient@SlideshowBackgroundWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl SlideshowBackgroundWindow__OnPrintClient(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowBackgroundWindow__OnPrintClient
          (SlideshowBackgroundWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  BOOL BVar1;
  
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)self->field_0x8), BVar1 == 0)) {
      return 0;
    }
    PaintBlack(self,(HDC__ *)param_2);
  }
  return 0;
}

// ==========================================================================
// SlideshowBackgroundWindow__PaintBlack
// Address: 18006b560   Size: 116 bytes
// Mangled: ?PaintBlack@SlideshowBackgroundWindow@@AEAAXPEAUHDC__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SlideshowBackgroundWindow__PaintBlack(struct HDC__ * __ptr64) __ptr64 */

void __thiscall
SlideshowBackgroundWindow__PaintBlack(SlideshowBackgroundWindow *self,HDC__ *param_1)

{
  HBRUSH hbr;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  if (param_1 != (HDC__ *)0x0) {
    local_18 = __security_cookie ^ (ulonglong)auStack_48;
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_28);
    hbr = GetStockObject(4);
    FillRect(param_1,&local_28,hbr);
  }
  return;
}

