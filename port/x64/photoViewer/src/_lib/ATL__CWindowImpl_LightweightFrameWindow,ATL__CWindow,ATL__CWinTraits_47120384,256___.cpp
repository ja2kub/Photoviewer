// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl<LightweightFrameWindow,ATL__CWindow,ATL__CWinTraits<47120384,256>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__Create
// Address: 180022e84   Size: 386 bytes
// Mangled: ?Create@?$CWindowImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImpl<class LightweightFrameWindow,class
   ATL__CWindow,class ATL__CWinTraits__47120384_256 >::Create(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__Create
          (CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *self,
          undefined8 param_2,tagRECT *param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  DWORD DVar3;
  long lVar4;
  CFrameWndClassInfo *pCVar5;
  uint *puVar6;
  tagRECT *ptVar7;
  HWND pHVar8;
  ulong uVar9;
  HMENU in_stack_00000038;
  ULONG_PTR in_stack_ffffffffffffffe0;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  pCVar5 = LightweightFrameWindow__GetWndClassInfo();
  pHVar8 = (HWND)0x0;
  if (pCVar5->field_0x50 == 0) {
    pCVar5 = LightweightFrameWindow__GetWndClassInfo();
    pCVar5->field_0x50 = 0;
  }
  pCVar5 = LightweightFrameWindow__GetWndClassInfo();
  uVar2 = WTL__CFrameWndClassInfo__Register
                    (pCVar5,(_func___int64_HWND___ptr_uint___uint64___int64 **)&self->field_0x40);
  puVar6 = (uint *)self->field_0x28;
  if (puVar6 == (uint *)0x0) {
    puVar6 = AtlThunk_AllocateData();
    self->field_0x28 = puVar6;
    if (puVar6 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar9 = 0;
  AtlThunk_InitData((int *)puVar6,0,0);
  if (uVar2 != 0) {
    puVar1 = &self->field_0x10;
    if ((puVar1 == (undefined8 *)0x0) ||
       (self == (CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *)
                0x0)) {
                    /* WARNING: Subroutine does not return */
      _AtlRaiseException(0xc0000005,uVar9);
    }
    *puVar1 = self;
    DVar3 = GetCurrentThreadId();
    GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
    *(DWORD *)&self->field_0x18 = DVar3;
    GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ada78, 8);
    lVar4 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
    if (-1 < lVar4) {
      self->field_0x20 = DAT_1800adaa0;
      DAT_1800adaa0 = puVar1;
    }
    CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
    ptVar7 = &CWindow__rcDefault;
    if (param_3 != (tagRECT *)0x0) {
      ptVar7 = param_3;
    }
    pHVar8 = IsolationAwareCreateWindowExW
                       (0x100,(LPCWSTR)(ulonglong)uVar2,(LPCWSTR)0x0,0x2cf0000,ptVar7->left,
                        ptVar7->top,ptVar7->right - ptVar7->left,ptVar7->bottom - ptVar7->top,
                        (HWND)0x0,(HMENU)0x0,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,
                        0);
  }
  return pHVar8;
}

