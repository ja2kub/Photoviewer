// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CFrameWindowImpl<SlideshowFrameWindow,ATL__CWindow,ATL__CWinTraits<114229248,262400>_>
#include "../types.h"

// ==========================================================================
// WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage
// Address: 1800666d0   Size: 289 bytes
// Mangled: ?ProcessWindowMessage@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl WTL__CFrameWindowImpl<class SlideshowFrameWindow,class
   ATL__CWindow,class ATL__CWinTraits__114229248_262400 >::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage
          (CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
           *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 *param_5,
          ulong param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 local_38;
  __int64 local_30;
  undefined1 local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined1 local_21;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 5) {
    if (param_3 != 1) {
      CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__UpdateLayout
                ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,1);
    }
  }
  else {
    if (param_2 != 0x4e) goto LAB_180066733;
    if (*(int *)(param_4 + 0x10) == -0x342) {
      CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__UpdateLayout
                ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,0);
LAB_180066771:
      *param_5 = 0;
      return 1;
    }
    if (*(int *)(param_4 + 0x10) != -0x349) goto LAB_180066733;
    local_38 = 0;
    local_27 = 0;
    local_23 = 0;
    local_21 = 0;
    local_30 = param_4;
    local_28 = 0;
    bVar1 = CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__PrepareChevronMenu((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400
                                *)self,(_ChevronMenuInfo *)&local_38);
    if (bVar1) {
      CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__DisplayChevronMenu
                ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                 (_ChevronMenuInfo *)&local_38);
      CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__CleanupChevronMenu
                ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                 (_ChevronMenuInfo *)&local_38);
      goto LAB_180066771;
    }
  }
  *param_5 = 1;
LAB_180066733:
  iVar2 = CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage
                    ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                     param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar2 != 0);
}

// ==========================================================================
// WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__CreateEx
// Address: 18006a1ac   Size: 291 bytes
// Mangled: ?CreateEx@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@KKPEAX@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct HWND__ * __ptr64 __cdecl WTL__CFrameWindowImpl<class SlideshowFrameWindow,class
   ATL__CWindow,class ATL__CWinTraits__114229248_262400 >::CreateEx(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned long,unsigned long,void * __ptr64) __ptr64 */

HWND__ * __thiscall
WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__CreateEx(CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
         *self,undefined8 param_1,tagRECT *param_3)

{
  CFrameWndClassInfo *pCVar1;
  HMENU pHVar2;
  HWND__ *pHVar3;
  HACCEL pHVar4;
  tagRECT *ptVar5;
  undefined1 auStack_278[32];
  undefined4 local_258;
  undefined4 local_250;
  HMENU local_248;
  ushort local_240;
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_278;
  local_228[0] = L'\0';
  pCVar1 = SlideshowFrameWindow__GetWndClassInfo();
  LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,*(UINT *)&pCVar1->field_0x98,local_228,0x100
             );
  pCVar1 = SlideshowFrameWindow__GetWndClassInfo();
  pHVar2 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                     (LPCWSTR)(ulonglong)*(ushort *)&pCVar1->field_0x98);
  pCVar1 = SlideshowFrameWindow__GetWndClassInfo();
  local_240 = CFrameWndClassInfo__Register
                        (pCVar1,(_func___int64_HWND___ptr_uint___uint64___int64 **)&self->field_0x40
                        );
  local_250 = 0x40100;
  local_258 = 0x6cf0000;
  ptVar5 = &ATL__CWindow__rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar5 = param_3;
  }
  local_248 = pHVar2;
  pHVar3 = CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400__Create
                     ((CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                      (HWND)param_1,ptVar5,local_228,0x6cf0000,0x40100,
                      (CFrameWindowImplBase__ATL_CWindow_ATL_CWinTraits_114229248_262400 *)pHVar2,
                      local_240);
  if (pHVar3 != (HWND__ *)0x0) {
    pCVar1 = SlideshowFrameWindow__GetWndClassInfo();
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                               (LPCWSTR)(ulonglong)*(ushort *)&pCVar1->field_0x98);
    self->field_0x60 = pHVar4;
  }
  return pHVar3;
}

