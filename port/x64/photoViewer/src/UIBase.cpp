// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase
#include "../types.h"

// ==========================================================================
// UIBase__IsForegroundWindowColorDarker
// Address: 1800035fc   Size: 217 bytes
// Mangled: ?IsForegroundWindowColorDarker@UIBase@@YA_NXZ
// ==========================================================================
/* bool __cdecl UIBase__IsForegroundWindowColorDarker(void) */

bool __cdecl UIBase__IsForegroundWindowColorDarker(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = GetSysColor(5);
  DVar2 = GetSysColor(8);
  return (byte)(((DVar2 & 0xff) * 299 + ((DVar2 & 0xffff) >> 8) * 0x24b +
                (DVar2 >> 0x10 & 0xff) * 0x72) / 1000) <
         (byte)((ulonglong)
                ((DVar1 & 0xff) * 299 + ((DVar1 & 0xffff) >> 8) * 0x24b +
                (DVar1 >> 0x10 & 0xff) * 0x72) / 1000);
}

// ==========================================================================
// UIBase__IsHighContrastOn
// Address: 1800036dc   Size: 63 bytes
// Mangled: ?IsHighContrastOn@UIBase@@YA_NXZ
// ==========================================================================
/* bool __cdecl UIBase__IsHighContrastOn(void) */

bool __cdecl UIBase__IsHighContrastOn(void)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong local_18 [3];
  
  local_18[1] = 0;
  local_18[0] = 0x10;
  BVar2 = SystemParametersInfoW(0x42,0x10,local_18,0);
  if ((BVar2 == 0) || (bVar1 = true, (local_18[0] & 0x100000000) == 0)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// UIBase__IsCompositionEnabled
// Address: 180008a44   Size: 46 bytes
// ==========================================================================
bool UIBase__IsCompositionEnabled(void)

{
  HRESULT HVar1;
  BOOL local_res8 [8];
  
  local_res8[0] = 0;
  HVar1 = DwmIsCompositionEnabled(local_res8);
  return HVar1 == 0 && local_res8[0] != 0;
}

// ==========================================================================
// UIBase__CreateTooltip
// Address: 180032720   Size: 370 bytes
// Mangled: ?CreateTooltip@UIBase@@YAPEAUHWND__@@PEAU2@KI_KPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HWND__ * __ptr64 __cdecl UIBase__CreateTooltip(struct HWND__ * __ptr64,unsigned
   long,unsigned int,unsigned __int64,unsigned short const * __ptr64) */

HWND__ * __cdecl
UIBase__CreateTooltip(HWND__ *param_1,ulong param_2,uint param_3,__uint64 param_4,ushort *param_5)

{
  BOOL BVar1;
  HINSTANCE pHVar2;
  HWND hWnd;
  HWND__ *pHVar3;
  undefined1 auStackY_e8[32];
  ULONG_PTR in_stack_ffffffffffffff70;
  tagRECT local_88;
  tagTOOLINFOW local_78 [80];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_e8;
  pHVar3 = (HWND__ *)0x0;
  pHVar2 = (HINSTANCE)GetWindowLongPtrW(param_1,-6);
  hWnd = IsolationAwareCreateWindowExW
                   (0,L"tooltips_class32",L"",param_2 | 0x80000000,-0x80000000,-0x80000000,
                    -0x80000000,-0x80000000,param_1,(HMENU)0x0,pHVar2,in_stack_ffffffffffffff70);
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    if ((param_2 & 1) != 0) {
      SetWindowPos(hWnd,(HWND)0xffffffffffffffff,0,0,0,0,0x13);
    }
    local_88.left = 0;
    local_88.top = 0;
    local_88.right = 0;
    local_88.bottom = 0;
    if ((param_3 & 1) == 0) {
      GetClientRect(param_1,&local_88);
    }
    else {
      pHVar3 = param_1;
    }
    memset(local_78,0,0x48);
    FillToolInfo(local_78,param_3,param_1,(__uint64)pHVar3,&local_88,param_5);
    SendMessageW(hWnd,0x432,0,(LPARAM)local_78);
  }
  return hWnd;
}

// ==========================================================================
// UIBase__IsRtlEnabled
// Address: 18003289c   Size: 55 bytes
// Mangled: ?IsRtlEnabled@UIBase@@YA_NXZ
// ==========================================================================
/* bool __cdecl UIBase__IsRtlEnabled(void) */

bool __cdecl UIBase__IsRtlEnabled(void)

{
  int iVar1;
  DWORD *pdwDefaultLayout;
  DWORD local_res8 [8];
  
  pdwDefaultLayout = local_res8;
  local_res8[0] = 0;
  GetProcessDefaultLayout(pdwDefaultLayout);
  if ((local_res8[0] == 1) ||
     (iVar1 = UIBasePrivateCopiedFromShell__IsBiDiLocalizedSystemEx((ushort *)pdwDefaultLayout),
     iVar1 != 0)) {
    return true;
  }
  return false;
}

// ==========================================================================
// UIBase__DisableIme
// Address: 180035328   Size: 77 bytes
// Mangled: ?DisableIme@UIBase@@YAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl UIBase__DisableIme(struct HWND__ * __ptr64) */

void __cdecl UIBase__DisableIme(HWND__ *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"IMM32");
  if (hModule != GhidraCast<HMODULE>(0x0)) {
    pFVar1 = GetProcAddress(hModule,"ImmAssociateContext");
    if (pFVar1 != GhidraCast<FARPROC>(0x0)) {
      ((code *)pFVar1)(param_1,0);
    }
  }
  return;
}

// ==========================================================================
// UIBase__BroadcastToChildren
// Address: 1800356dc   Size: 81 bytes
// Mangled: ?BroadcastToChildren@UIBase@@YAXPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase__BroadcastToChildren(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

void __cdecl
UIBase__BroadcastToChildren(HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  undefined1 auStack_48[32];
  uint local_28 [2];
  __uint64 local_20;
  __int64 local_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28[1] = 0;
  local_28[0] = param_2;
  local_20 = param_3;
  local_18 = param_4;
  EnumChildWindows(param_1,UIBasePrivate__EnumChildWindowsBroadcastMsgProc,(LPARAM)local_28);
  return;
}

// ==========================================================================
// UIBase__DrawTextHandleRTL
// Address: 180077734   Size: 640 bytes
// Mangled: ?DrawTextHandleRTL@UIBase@@YAXPEAUHWND__@@AEAVGraphics@Gdiplus@@PEBGPEBVFont@4@AEBUtagRECT@@PEAVStringFormat@4@PEBVBrush@4@@Z
// ==========================================================================
/* void __cdecl UIBase__DrawTextHandleRTL(struct HWND__ * __ptr64,class Gdiplus__Graphics &
   __ptr64,unsigned short const * __ptr64,class Gdiplus__Font const * __ptr64,struct tagRECT const &
   __ptr64,class Gdiplus__StringFormat * __ptr64,class Gdiplus__Brush const * __ptr64) */

void __cdecl
UIBase__DrawTextHandleRTL
          (HWND__ *param_1,Graphics *param_2,ushort *param_3,Font *param_4,tagRECT *param_5,
          StringFormat *param_6,Brush *param_7)

{
  StringDigitSubstitute SVar1;
  TextRenderingHint TVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  CAtlStringMgr *pCVar7;
  ushort uVar8;
  StringDigitSubstitute SVar9;
  StringDigitSubstitute local_48;
  StringDigitSubstitute local_44;
  TextRenderingHint local_40;
  uint local_3c;
  ushort *local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pCVar7 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_38,(IAtlStringMgr *)pCVar7);
  local_44 = 0;
  bVar3 = GetStringDigitSubstitute(param_3,&local_44,(String *)&local_38);
  if (bVar3) {
    param_3 = local_38;
  }
  local_48 = 0;
  uVar8 = 0;
  iVar4 = GdipGetStringFormatDigitSubstitution(*(undefined8 *)param_6->pad_0x0, &uVar8, &local_48);
  SVar1 = local_44;
  if (iVar4 != 0) {
    *(int *)&param_6->field_0x8 = iVar4;
  }
  if (local_44 != local_48) {
    Gdiplus__StringFormat__SetDigitSubstitution(param_6,uVar8,local_44);
  }
  uVar5 = GetWindowLongW(param_1,-0x14);
  if ((uVar5 >> 0x16 & 1) == 0) {
    struct { float x, y, w, h; } rcF = {
      (float)param_5->left, (float)param_5->top,
      (float)(param_5->right - param_5->left), (float)(param_5->bottom - param_5->top)
    };
    Gdiplus__Graphics__DrawString(param_2,param_3,-1,param_4,(RectF *)&rcF,param_6,param_7);
    goto LAB_180077977;
  }
  local_44 = 0;
  iVar4 = GdipGetStringFormatFlags(*(undefined8 *)param_6->pad_0x0,&local_44);
  if (iVar4 != 0) {
    *(int *)&param_6->field_0x8 = iVar4;
  }
  bVar3 = true;
  Gdiplus__StringFormat__SetFormatFlags(param_6,local_44 | 1);
  local_40 = 0;
  iVar4 = GdipGetTextRenderingHint(*(undefined8 *)param_2->pad_0x0,&local_40);
  TVar2 = local_40;
  if (iVar4 != 0) {
    *(int *)&param_2->field_0x8 = iVar4;
  }
  if (local_40 == 5) {
LAB_1800778ae:
    Gdiplus__Graphics__SetTextRenderingHint(param_2,4);
  }
  else {
    if (local_40 == 0) {
      local_40 = 0;
      BVar6 = SystemParametersInfoW(0x4a,0,&local_40,0);
      if ((BVar6 != 0) && (local_40 != 0)) {
        local_3c = 0;
        BVar6 = SystemParametersInfoW(0x200a,0,&local_3c,0);
        if ((BVar6 != 0) && ((local_3c & 2) != 0)) goto LAB_1800778ae;
      }
    }
    bVar3 = false;
  }
  DrawTextHorizontallyFlipped(param_2,param_3,param_4,param_5,param_6,param_7);
  if (bVar3) {
    Gdiplus__Graphics__SetTextRenderingHint(param_2,TVar2);
  }
  uVar8 = (ushort)local_44;
  Gdiplus__StringFormat__SetFormatFlags(param_6,local_44);
LAB_180077977:
  if (SVar1 != local_48) {
    Gdiplus__StringFormat__SetDigitSubstitution(param_6,uVar8,local_48);
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_38);
  return;
}

// ==========================================================================
// UIBase__DrawTextHorizontallyFlipped
// Address: 1800779bc   Size: 310 bytes
// Mangled: ?DrawTextHorizontallyFlipped@UIBase@@YAXAEAVGraphics@Gdiplus@@PEBGPEBVFont@3@AEBUtagRECT@@PEAVStringFormat@3@PEBVBrush@3@@Z
// ==========================================================================
/* void __cdecl UIBase__DrawTextHorizontallyFlipped(class Gdiplus__Graphics & __ptr64,unsigned short
   const * __ptr64,class Gdiplus__Font const * __ptr64,struct tagRECT const & __ptr64,class
   Gdiplus__StringFormat * __ptr64,class Gdiplus__Brush const * __ptr64) */

void __cdecl
UIBase__DrawTextHorizontallyFlipped
          (Graphics *param_1,ushort *param_2,Font *param_3,tagRECT *param_4,StringFormat *param_5,
          Brush *param_6)

{
  int iVar1;
  int iVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  Matrix local_38;
  undefined1 local_28[32];
  
  local_48 = (float)param_4->left;
  local_44 = (float)param_4->top;
  local_40 = (float)(param_4->right - param_4->left);
  local_3c = (float)(param_4->bottom - param_4->top);
  GhidraSub((void *)&(local_28), 0, 8) = param_1;
  Gdiplus__Matrix__Matrix((Matrix *)(local_28 + 8));
  Gdiplus__Graphics__GetTransform((Graphics *)GhidraSub((void *)&(local_28), 0, 8),(Matrix *)(local_28 + 8));
  Gdiplus__Matrix__Matrix(&local_38,-1.0,0.0,0.0,1.0,local_40 + local_48,0.0);
  iVar2 = 0;
  iVar1 = GdipMultiplyWorldTransform(*(undefined8 *)param_1->pad_0x0,*(void **)(local_38.pad_0x0),0);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
  }
  local_48 = 0.0;
  Gdiplus__Graphics__DrawString(param_1,param_2,iVar2,param_3,(RectF *)&local_48,param_5,param_6);
  GdipDeleteMatrix(*(void **)(local_38.pad_0x0));
  GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore((GetTransformAndRestore *)local_28);
  return;
}

// ==========================================================================
// UIBase__GetStringDigitSubstitute
// Address: 180077afc   Size: 387 bytes
// Mangled: ?GetStringDigitSubstitute@UIBase@@YA_NPEBGPEAW4StringDigitSubstitute@Gdiplus@@PEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl UIBase__GetStringDigitSubstitute(unsigned short const * __ptr64,enum
   Gdiplus__StringDigitSubstitute * __ptr64,class Base__String * __ptr64) */

bool __cdecl
UIBase__GetStringDigitSubstitute(ushort *param_1,StringDigitSubstitute *param_2,String *param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  ushort uVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  ushort *puVar7;
  ushort auStack_f0 [24];
  undefined8 uStack_c0;
  undefined1 auStack_b8[32];
  undefined8 local_98;
  WCHAR local_90 [12];
  WCHAR local_78 [32];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_b8;
  bVar4 = false;
  local_78[0x19] = L'\0';
  local_78[0x1a] = L'\0';
  local_78[0x1b] = L'\0';
  local_78[0x1c] = L'\0';
  *param_2 = 0;
  local_78[0] = L'\0';
  local_78[0x1d] = L'\0';
  local_78[0x1e] = L'\0';
  local_78[0x1f] = 0;
  local_78[1] = L'\0';
  local_78[2] = L'\0';
  local_78[3] = L'\0';
  local_78[4] = L'\0';
  local_78[5] = L'\0';
  local_78[6] = L'\0';
  local_78[7] = L'\0';
  local_78[8] = L'\0';
  local_78[9] = L'\0';
  local_78[10] = L'\0';
  local_78[0xb] = L'\0';
  local_78[0xc] = L'\0';
  local_78[0xd] = L'\0';
  local_78[0xe] = L'\0';
  local_78[0xf] = L'\0';
  local_78[0x10] = L'\0';
  local_78[0x11] = L'\0';
  local_78[0x12] = L'\0';
  local_78[0x13] = L'\0';
  local_78[0x14] = L'\0';
  local_78[0x15] = L'\0';
  local_78[0x16] = L'\0';
  local_78[0x17] = L'\0';
  local_78[0x18] = L'\0';
  uStack_c0 = 0x180077b63;
  iVar1 = GetLocaleInfoW(0x400,0x1014,local_78,0x20);
  if (iVar1 != 0) {
    local_98 = 0;
    uStack_c0 = 0x180077b86;
    iVar1 = _o_wcstol(local_78,&local_98,0);
    if (iVar1 == 1) {
      *param_2 = 1;
    }
    else if (iVar1 == 2) {
      *param_2 = 1;
      uStack_c0 = 0x180077bb2;
      pwVar2 = wcspbrk((wchar_t *)param_1,L"0123456789");
      if (pwVar2 != (wchar_t *)0x0) {
        local_90[0] = L'\0';
        local_90[9] = L'\0';
        local_90[10] = L'\0';
        local_90[1] = L'\0';
        local_90[2] = L'\0';
        local_90[3] = L'\0';
        local_90[4] = L'\0';
        local_90[5] = L'\0';
        local_90[6] = L'\0';
        local_90[7] = L'\0';
        local_90[8] = L'\0';
        uStack_c0 = 0x180077be7;
        iVar1 = GetLocaleInfoW(0x400,0x13,local_90,0xb);
        if (iVar1 != 0) {
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (param_1[lVar6] != 0);
          iVar1 = (int)lVar6;
          if ((int)(1U - *(int *)(*(longlong *)param_3 + -8) |
                   *(int *)(*(longlong *)param_3 + -0xc) - iVar1) < 0) {
            uStack_c0 = 0x180077c1b;
            ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                      ((CSimpleStringT__unsigned_short_0 *)param_3,iVar1);
          }
          puVar7 = *(ushort **)param_3;
          lVar6 = (longlong)iVar1;
          if (0 < iVar1) {
            lVar5 = (longlong)param_1 - (longlong)puVar7;
            do {
              uVar3 = *(ushort *)(lVar5 + (longlong)puVar7);
              if (((ushort)(uVar3 - 0x30) < 10) && (auStack_f0[uVar3] != 0)) {
                uVar3 = auStack_f0[uVar3];
              }
              *puVar7 = uVar3;
              puVar7 = puVar7 + 1;
              lVar6 = lVar6 + -1;
            } while (lVar6 != 0);
          }
          uStack_c0 = 0x180077c59;
          ATL__CSimpleStringT__unsigned_short_0__SetLength
                    ((CSimpleStringT__unsigned_short_0 *)param_3,iVar1);
          bVar4 = true;
        }
      }
    }
  }
  return bVar4;
}

// ==========================================================================
// UIBase__GetInitialPosMonitorEnumProc
// Address: 180077f50   Size: 176 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
UIBase__GetInitialPosMonitorEnumProc
          (HMONITOR param_1,undefined8 param_2,undefined8 param_3,RECT *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_68[32];
  tagRECT local_48;
  tagMONITORINFO local_38;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  if (param_4 != (RECT *)0x0) {
    param_4[1].left = param_4[1].left + 1;
    local_38.rcMonitor.top = 0;
    local_38.rcMonitor.right = 0;
    local_38.cbSize = 0x28;
    local_38.rcMonitor.left = 0;
    local_38.rcMonitor.bottom = 0;
    local_38.rcWork.left = 0;
    local_38.rcWork.top = 0;
    local_38.rcWork.right = 0;
    local_38.rcWork.bottom = 0;
    local_38.dwFlags = 0;
    GetMonitorInfoW(param_1,&local_38);
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    BVar1 = IntersectRect(&local_48,param_4,&local_38.rcWork);
    if (BVar1 != 0) {
      param_4[1].top = param_4[1].top + 1;
      iVar2 = (local_48.bottom - local_48.top) * (local_48.right - local_48.left);
      if (param_4[1].right <= iVar2) {
        param_4[1].right = iVar2;
        *(ulonglong *)&param_4[1].bottom = CONCAT44(local_38.rcWork.top,local_38.rcWork.left);
        param_4[2].top = local_38.rcWork.right;
        param_4[2].right = local_38.rcWork.bottom;
      }
    }
  }
  return 1;
}

// ==========================================================================
// UIBase__FillToolInfo
// Address: 1800797b4   Size: 132 bytes
// Mangled: ?FillToolInfo@UIBase@@YAXAEAUtagTOOLINFOW@@IPEAUHWND__@@_KPEBUtagRECT@@PEBG@Z
// ==========================================================================
/* void __cdecl UIBase__FillToolInfo(struct tagTOOLINFOW & __ptr64,unsigned int,struct HWND__ *
   __ptr64,unsigned __int64,struct tagRECT const * __ptr64,unsigned short const * __ptr64) */

void __cdecl
UIBase__FillToolInfo
          (tagTOOLINFOW *param_1,uint param_2,HWND__ *param_3,__uint64 param_4,tagRECT *param_5,
          ushort *param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  memset(param_1,0,0x48);
  *(undefined4 *)param_1 = 0x38;
  *(uint *)(param_1 + 4) = param_2;
  *(HWND__ **)(param_1 + 8) = param_3;
  *(__uint64 *)(param_1 + 0x10) = param_4;
  if (param_5 != (tagRECT *)0x0) {
    uVar1 = *(undefined8 *)&param_5->right;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)param_5;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  puVar2 = (undefined *)0x0;
  if (param_6 < (ushort *)0x10000) {
    puVar2 = PTR_IMAGE_DOS_HEADER_1800ad720;
  }
  *(undefined **)(param_1 + 0x28) = puVar2;
  *(ushort **)(param_1 + 0x30) = param_6;
  return;
}

// ==========================================================================
// UIBase__TrackActivate
// Address: 180079840   Size: 163 bytes
// Mangled: ?TrackActivate@UIBase@@YAXPEAUHWND__@@0_K_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase__TrackActivate(struct HWND__ * __ptr64,struct HWND__ * __ptr64,unsigned
   __int64,bool) */

void __cdecl UIBase__TrackActivate(HWND__ *param_1,HWND__ *param_2,__uint64 param_3,bool param_4)

{
  undefined1 auStackY_98[32];
  tagTOOLINFOW local_68 [80];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_98;
  memset(local_68,0,0x48);
  FillToolInfo(local_68,(uint)(param_1 == (HWND__ *)0x0),param_1,0,(tagRECT *)0x0,(ushort *)0x0);
  SendMessageW(param_2,0x411,(ulonglong)param_4,(LPARAM)local_68);
  return;
}

// ==========================================================================
// UIBase__PaintParentBkgnd
// Address: 18007a278   Size: 255 bytes
// Mangled: ?PaintParentBkgnd@UIBase@@YAXPEAUHWND__@@AEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl UIBase__PaintParentBkgnd(struct HWND__ * __ptr64,class Gdiplus__Graphics &
   __ptr64,struct tagRECT const & __ptr64) */

void __cdecl UIBase__PaintParentBkgnd(HWND__ *param_1,Graphics *param_2,tagRECT *param_3)

{
  int iVar1;
  BOOL BVar2;
  HWND hWnd;
  HBRUSH hbr;
  HDC local_res10;
  
  local_res10 = (HDC)0x0;
  iVar1 = GdipGetDC(*(undefined8 *)param_2->pad_0x0,&local_res10);
  if (iVar1 != 0) {
    *(int *)&param_2->field_0x8 = iVar1;
  }
  if (local_res10 == (HDC)0x0) {
    return;
  }
  hWnd = GetParent(param_1);
  BVar2 = IsWindow(hWnd);
  if ((BVar2 == 0) ||
     ((hbr = (HBRUSH)SendMessageW(hWnd,0x138,(WPARAM)local_res10,(LPARAM)param_1),
      hbr == (HBRUSH)0x0 && (hbr = (HBRUSH)GetClassLongPtrW(hWnd,-10), hbr == (HBRUSH)0x0)))) {
    hbr = GetSysColorBrush(0xf);
  }
  FillRect(local_res10,param_3,hbr);
  iVar1 = GdipReleaseDC(*(undefined8 *)param_2->pad_0x0,local_res10);
  if (iVar1 != 0) {
    *(int *)&param_2->field_0x8 = iVar1;
  }
  return;
}

