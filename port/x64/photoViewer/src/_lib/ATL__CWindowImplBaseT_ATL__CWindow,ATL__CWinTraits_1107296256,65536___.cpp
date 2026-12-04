// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1107296256,65536>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__WindowProc
// Address: 1800101e0   Size: 430 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1107296256_65536 >::WindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__WindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  LONG_PTR LVar4;
  LONG_PTR LVar5;
  LRESULT local_res8;
  undefined8 local_58;
  uint local_50;
  __uint64 local_48;
  __int64 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar1 = *(longlong *)(param_1 + 0xc);
  local_28 = 0x38;
  local_58 = *(undefined8 *)(param_1 + 2);
  local_24 = 1;
  *(undefined8 **)(param_1 + 0xc) = &local_58;
  local_38 = 0;
  local_30 = 0;
  local_res8 = 0;
  local_50 = param_2;
  local_48 = param_3;
  local_40 = param_4;
  iVar3 = (*(code *)**(undefined8 **)param_1)
                    (param_1,local_58,param_2,param_3,param_4,&local_res8,0);
  if (iVar3 == 0) {
    if (param_2 == 0x82) {
      LVar4 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),0x82,param_3,
                                   param_4);
      if (*(code **)(param_1 + 0x10) != DefWindowProcW_exref) {
        LVar5 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
        if (LVar5 == LVar4) {
          SetWindowLongPtrW(*(HWND *)(param_1 + 2),-4,*(LONG_PTR *)(param_1 + 0x10));
        }
      }
      param_1[0xe].unused = param_1[0xe].unused | 1;
    }
    else {
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),param_2,
                                   param_3,param_4);
    }
  }
  if (((param_1[0xe].unused & 1U) == 0) || (lVar1 != 0)) {
    *(longlong *)(param_1 + 0xc) = lVar1;
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 2);
    param_1[0xe].unused = param_1[0xe].unused & 0xfffffffe;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar2);
  }
  return local_res8;
}

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
// Address: 180058bd8   Size: 371 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1107296256_65536 >::Create(struct HWND__ * __ptr64,class ATL___U_RECT,unsigned
   short const * __ptr64,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void *
   __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *self,HWND param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  tagRECT *ptVar5;
  HWND pHVar6;
  ulong uVar7;
  ULONG_PTR in_stack_ffffffffffffffd0;
  CComCritSecLock__ATL_CComCriticalSection local_28;
  
  puVar4 = (uint *)self->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    self->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar7 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &self->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (self == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar7);
  }
  *puVar1 = self;
  DVar2 = GetCurrentThreadId();
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = 0;
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)&DAT_1800ada78, 8);
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_28);
  if (-1 < lVar3) {
    self->field_0x20 = DAT_1800adaa0;
    DAT_1800adaa0 = puVar1;
  }
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_28);
  if ((param_7 == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = self;
  }
  ptVar5 = &CWindow__rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar5 = param_3;
  }
  pHVar6 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar5->left,ptVar5->top,
                      ptVar5->right - ptVar5->left,ptVar5->bottom - ptVar5->top,param_1,
                      (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,
                      0);
  return pHVar6;
}

