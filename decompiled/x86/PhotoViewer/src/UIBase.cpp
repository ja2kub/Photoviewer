// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase
#include "../types.h"

// ==========================================================================
// UIBase::IsCompositionEnabled
// Address: 10069ac6   Size: 32 bytes
// ==========================================================================
bool UIBase::IsCompositionEnabled(void)

{
  HRESULT HVar1;
  int local_8;
  
  HVar1 = DwmIsCompositionEnabled(&local_8);
  if (HVar1 == 0) {
    return local_8 != 0;
  }
  return false;
}

// ==========================================================================
// UIBase::IsRtlEnabled
// Address: 10069be4   Size: 44 bytes
// Mangled: ?IsRtlEnabled@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsRtlEnabled(void) */

bool UIBase::IsRtlEnabled(void)

{
  int iVar1;
  ushort *unaff_EBX;
  DWORD local_8;
  
  local_8 = 0;
  GetProcessDefaultLayout(&local_8);
  if ((local_8 == 1) ||
     (iVar1 = UIBasePrivateCopiedFromShell::IsBiDiLocalizedSystemEx(unaff_EBX), iVar1 != 0)) {
    return true;
  }
  return false;
}

// ==========================================================================
// UIBase::DrawTextHorizontallyFlipped
// Address: 10069c16   Size: 255 bytes
// Mangled: ?DrawTextHorizontallyFlipped@UIBase@@YGXAAVGraphics@Gdiplus@@PBGPBVFont@3@ABUtagRECT@@PAVStringFormat@3@PBVBrush@3@@Z
// ==========================================================================
/* void __stdcall UIBase::DrawTextHorizontallyFlipped(class Gdiplus::Graphics &,unsigned short const
   *,class Gdiplus::Font const *,struct tagRECT const &,class Gdiplus::StringFormat *,class
   Gdiplus::Brush const *) */

void UIBase::DrawTextHorizontallyFlipped
               (Graphics *param_1,ushort *param_2,Font *param_3,tagRECT *param_4,
               StringFormat *param_5,Brush *param_6)

{
  undefined4 uVar1;
  int iVar2;
  Graphics *in_ECX;
  int extraout_ECX;
  ushort *in_EDX;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  GetTransformAndRestore local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  ushort *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_28 = (float)*(int *)param_2;
  local_24 = (float)*(int *)(param_2 + 2);
  local_20 = (float)(*(int *)(param_2 + 4) - *(int *)param_2);
  local_1c = (float)(*(int *)(param_2 + 6) - *(int *)(param_2 + 2));
  local_c = in_EDX;
  local_10 = GdipCreateMatrix(&local_8);
  local_14 = local_8;
  iVar2 = GdipGetWorldTransform(*(undefined4 *)in_ECX,local_8);
  if (iVar2 != 0) {
    *(int *)(in_ECX + 4) = iVar2;
  }
  local_8 = 0;
  GdipCreateMatrix2(0xbf800000,0,0,0x3f800000,local_20 + local_28,0,&local_8);
  uVar1 = local_8;
  iVar2 = GdipMultiplyWorldTransform(*(undefined4 *)in_ECX,local_8,0);
  if (iVar2 != 0) {
    *(int *)(in_ECX + 4) = iVar2;
  }
  local_28 = 0.0;
  Gdiplus::Graphics::DrawString
            (in_ECX,local_c,extraout_ECX,(Font *)param_1,(RectF *)&local_28,(StringFormat *)param_3,
             (Brush *)param_4);
  GdipDeleteMatrix(uVar1);
  GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(local_18);
  return;
}

// ==========================================================================
// UIBase::GetStringDigitSubstitute
// Address: 10069d1b   Size: 307 bytes
// Mangled: ?GetStringDigitSubstitute@UIBase@@YG_NPBGPAW4StringDigitSubstitute@Gdiplus@@PAVString@Base@@@Z
// ==========================================================================
/* bool __stdcall UIBase::GetStringDigitSubstitute(unsigned short const *,enum
   Gdiplus::StringDigitSubstitute *,class Base::String *) */

bool UIBase::GetStringDigitSubstitute
               (ushort *param_1,StringDigitSubstitute *param_2,String *param_3)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  ushort *puVar5;
  ushort uVar6;
  wchar_t *in_ECX;
  undefined4 *in_EDX;
  int iVar7;
  int iVar8;
  ushort auStackY_188 [128];
  WCHAR local_60;
  undefined1 local_5e [62];
  WCHAR local_20 [12];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0xe);
  local_60 = L'\0';
  *in_EDX = 0;
  memset(local_5e,0,0x3e);
  iVar3 = GetLocaleInfoW(0x400,0x1014,&local_60,0x20);
  if (iVar3 != 0) {
    iVar3 = o_wcstol(&local_60);
    if (iVar3 == 1) {
      *in_EDX = 1;
    }
    else if (iVar3 == 2) {
      *in_EDX = 1;
      pwVar4 = wcspbrk(in_ECX,L"0123456789");
      if (pwVar4 != (wchar_t *)0x0) {
        local_20[0] = L'\0';
        local_20[1] = L'\0';
        local_20[2] = L'\0';
        local_20[3] = L'\0';
        local_20[4] = L'\0';
        local_20[5] = L'\0';
        local_20[6] = L'\0';
        local_20[7] = L'\0';
        local_20[8] = L'\0';
        local_20[9] = L'\0';
        local_20[10] = L'\0';
        iVar3 = GetLocaleInfoW(0x400,0x13,local_20,0xb);
        if (iVar3 != 0) {
          pwVar4 = in_ECX;
          do {
            wVar1 = *pwVar4;
            pwVar4 = pwVar4 + 1;
          } while (wVar1 != L'\0');
          iVar3 = (int)pwVar4 - (int)(in_ECX + 1) >> 1;
          puVar5 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                             ((CSimpleStringT<unsigned_short,0> *)param_1,iVar3);
          if (0 < iVar3) {
            iVar8 = (int)in_ECX - (int)puVar5;
            iVar7 = iVar3;
            do {
              uVar6 = *(ushort *)(iVar8 + (int)puVar5);
              if (((ushort)(uVar6 - 0x30) < 10) && (auStackY_188[uVar6 + 0x84] != 0)) {
                uVar6 = auStackY_188[uVar6 + 0x84];
              }
              *puVar5 = uVar6;
              puVar5 = puVar5 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          ATL::CSimpleStringT<unsigned_short,0>::SetLength
                    ((CSimpleStringT<unsigned_short,0> *)param_1,iVar3);
        }
      }
    }
  }
  uVar2 = __security_check_cookie(local_8 ^ (uint)(local_20 + 0xe));
  return (bool)uVar2;
}

// ==========================================================================
// UIBase::IsClearTypeTheDefault
// Address: 10069e54   Size: 74 bytes
// Mangled: ?IsClearTypeTheDefault@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsClearTypeTheDefault(void) */

bool UIBase::IsClearTypeTheDefault(void)

{
  BOOL BVar1;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  BVar1 = SystemParametersInfoW(0x4a,0,&local_8,0);
  if ((BVar1 != 0) && (local_8 != 0)) {
    local_c = 0;
    BVar1 = SystemParametersInfoW(0x200a,0,&local_c,0);
    if (BVar1 != 0) {
      return (bool)((byte)(local_c >> 1) & 1);
    }
  }
  return false;
}

// ==========================================================================
// UIBase::DrawTextHandleRTL
// Address: 10069ea4   Size: 532 bytes
// Mangled: ?DrawTextHandleRTL@UIBase@@YGXPAUHWND__@@AAVGraphics@Gdiplus@@PBGPBVFont@4@ABUtagRECT@@PAVStringFormat@4@PBVBrush@4@@Z
// ==========================================================================
/* void __stdcall UIBase::DrawTextHandleRTL(struct HWND__ *,class Gdiplus::Graphics &,unsigned short
   const *,class Gdiplus::Font const *,struct tagRECT const &,class Gdiplus::StringFormat *,class
   Gdiplus::Brush const *) */

void UIBase::DrawTextHandleRTL
               (HWND__ *param_1,Graphics *param_2,ushort *param_3,Font *param_4,tagRECT *param_5,
               StringFormat *param_6,Brush *param_7)

{
  HWND__ *pHVar1;
  bool bVar2;
  StringFormat *pSVar3;
  int iVar4;
  uint uVar5;
  Graphics *in_EDX;
  Graphics *pGVar6;
  Brush *unaff_EDI;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  HWND local_30;
  undefined4 local_2c;
  Graphics *local_28;
  HWND__ *local_24;
  HWND__ *local_20;
  int local_1c;
  Graphics *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081bdc;
  local_10 = ExceptionList;
  pSVar3 = (StringFormat *)(___security_cookie ^ (int)register0x00000010 - 4U);
  local_14 = (undefined1 *)((int)register0x00000010 + -0x50);
  ExceptionList = &local_10;
  local_2c = 0;
  local_8 = 0;
  local_18 = in_EDX;
  Base::String::String((String *)&local_24);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_20 = (HWND__ *)0x0;
  bVar2 = GetStringDigitSubstitute
                    ((ushort *)&local_24,(StringDigitSubstitute *)pSVar3,(String *)unaff_EDI);
  pHVar1 = local_24;
  if (bVar2) {
    param_1 = local_24;
  }
  iVar4 = GdipGetStringFormatDigitSubstitution(*(undefined4 *)param_4,0,&local_24);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  if ((local_20 != local_24) &&
     (iVar4 = GdipSetStringFormatDigitSubstitution(*(undefined4 *)param_4,0x400,local_20),
     iVar4 != 0)) {
    *(int *)(param_4 + 4) = iVar4;
  }
  uVar5 = GetWindowLongW(local_30,-0x14);
  if ((uVar5 & 0x400000) == 0) {
    local_40 = (float)*(int *)param_3;
    local_3c = (float)*(int *)(param_3 + 2);
    local_38 = (float)(*(int *)(param_3 + 4) - *(int *)param_3);
    local_34 = (float)(*(int *)(param_3 + 6) - *(int *)(param_3 + 2));
    Gdiplus::Graphics::DrawString
              (local_18,(ushort *)param_1,(int)param_3,(Font *)param_2,(RectF *)&local_40,
               (StringFormat *)param_4,(Brush *)param_5);
    goto LAB_1006a080;
  }
  iVar4 = GdipGetStringFormatFlags(*(undefined4 *)param_4,&local_30);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  iVar4 = GdipSetStringFormatFlags(*(undefined4 *)param_4,(uint)local_30 | 1);
  pGVar6 = local_18;
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  iVar4 = GdipGetTextRenderingHint(*(undefined4 *)local_18,&local_1c);
  pGVar6 = pGVar6 + 4;
  if (iVar4 != 0) {
    *(int *)pGVar6 = iVar4;
  }
  local_28 = pGVar6;
  if (local_1c == 5) {
LAB_10069fce:
    local_2c = CONCAT31(local_2c._1_3_,1);
    iVar4 = GdipSetTextRenderingHint(*(undefined4 *)local_18,4);
    if (iVar4 != 0) {
      *(int *)pGVar6 = iVar4;
      pGVar6 = local_28;
    }
  }
  else if (local_1c == 0) {
    bVar2 = IsClearTypeTheDefault();
    if (bVar2) {
      local_28 = local_18 + 4;
      goto LAB_10069fce;
    }
  }
  DrawTextHorizontallyFlipped(param_2,param_3,param_4,param_5,pSVar3,unaff_EDI);
  if (((char)local_2c != '\0') &&
     (iVar4 = GdipSetTextRenderingHint(*(undefined4 *)local_18,local_1c), iVar4 != 0)) {
    *(int *)pGVar6 = iVar4;
  }
  iVar4 = GdipSetStringFormatFlags(*(undefined4 *)param_4,local_30);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
LAB_1006a080:
  if ((local_20 != local_24) &&
     (iVar4 = GdipSetStringFormatDigitSubstitution(*(undefined4 *)param_4,0x400,local_24),
     iVar4 != 0)) {
    *(int *)(param_4 + 4) = iVar4;
  }
  ATL::CStringData::Release((CStringData *)(pHVar1 + -4));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::MessageBoxRTL
// Address: 1006a0c4   Size: 49 bytes
// Mangled: ?MessageBoxRTL@UIBase@@YGHPAUHWND__@@PBG1I@Z
// ==========================================================================
/* int __stdcall UIBase::MessageBoxRTL(struct HWND__ *,unsigned short const *,unsigned short const
   *,unsigned int) */

int UIBase::MessageBoxRTL(HWND__ *param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  HWND in_ECX;
  LPCWSTR in_EDX;
  
  bVar1 = IsRtlEnabled();
  iVar2 = MessageBoxW(in_ECX,in_EDX,(LPCWSTR)param_1,-(uint)bVar1 & 0x180000 | (uint)param_2);
  return iVar2;
}

// ==========================================================================
// UIBase::GetInitialPosMonitorEnumProc
// Address: 1006a300   Size: 144 bytes
// ==========================================================================
void UIBase::GetInitialPosMonitorEnumProc
               (HMONITOR param_1,undefined4 param_2,undefined4 param_3,RECT *param_4)

{
  BOOL BVar1;
  int iVar2;
  tagMONITORINFO *ptVar3;
  tagMONITORINFO local_40;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_4 != (RECT *)0x0) {
    param_4[1].left = param_4[1].left + 1;
    ptVar3 = &local_40;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      ptVar3->cbSize = 0;
      ptVar3 = (tagMONITORINFO *)&ptVar3->rcMonitor;
    }
    local_40.cbSize = 0x28;
    GetMonitorInfoW(param_1,&local_40);
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    BVar1 = IntersectRect(&local_18,param_4,&local_40.rcWork);
    if (BVar1 != 0) {
      param_4[1].top = param_4[1].top + 1;
      iVar2 = (local_18.bottom - local_18.top) * (local_18.right - local_18.left);
      if (param_4[1].right <= iVar2) {
        param_4[1].right = iVar2;
        param_4[1].bottom = local_40.rcWork.left;
        param_4[2].left = local_40.rcWork.top;
        param_4[2].top = local_40.rcWork.right;
        param_4[2].right = local_40.rcWork.bottom;
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBase::NotifyParent
// Address: 1006a686   Size: 59 bytes
// Mangled: ?NotifyParent@UIBase@@YGJPAUHWND__@@IAAUtagNMHDR@@@Z
// ==========================================================================
/* long __stdcall UIBase::NotifyParent(struct HWND__ *,unsigned int,struct tagNMHDR &) */

long UIBase::NotifyParent(HWND__ *param_1,uint param_2,tagNMHDR *param_3)

{
  LONG LVar1;
  HWND hWnd;
  LRESULT LVar2;
  HWND in_ECX;
  int in_EDX;
  
  param_1->unused = (int)in_ECX;
  LVar1 = GetWindowLongW(in_ECX,-0xc);
  param_1[1].unused = LVar1;
  param_1[2].unused = in_EDX;
  hWnd = GetParent(in_ECX);
  LVar2 = SendMessageW(hWnd,0x4e,param_1[1].unused,(LPARAM)param_1);
  return LVar2;
}

// ==========================================================================
// UIBase::IsMouseWheelMessage
// Address: 1006a6c7   Size: 223 bytes
// Mangled: ?IsMouseWheelMessage@UIBase@@YG_NPAUHWND__@@AAUtagMSG@@@Z
// ==========================================================================
/* bool __stdcall UIBase::IsMouseWheelMessage(struct HWND__ *,struct tagMSG &) */

bool UIBase::IsMouseWheelMessage(HWND__ *param_1,tagMSG *param_2)

{
  POINT pt;
  POINT pt_00;
  BOOL BVar1;
  HWND pHVar2;
  int iVar3;
  HWND hWnd;
  HWND pHVar4;
  HWND in_ECX;
  int iVar5;
  MSG *in_EDX;
  bool bVar6;
  tagPOINT local_10;
  
  if ((in_EDX->message == 0x20a) &&
     ((in_ECX == in_EDX->hwnd || (BVar1 = IsChild(in_ECX,in_EDX->hwnd), BVar1 != 0)))) {
    pHVar2 = GetCapture();
    if (pHVar2 == (HWND)0x0) {
      iVar3 = (int)(short)in_EDX->lParam;
      iVar5 = (int)*(short *)((int)&in_EDX->lParam + 2);
      local_10.x = iVar3;
      local_10.y = iVar5;
      ScreenToClient(in_ECX,&local_10);
      pt.y = local_10.y;
      pt.x = local_10.x;
      hWnd = ChildWindowFromPointEx(in_ECX,pt,3);
      pHVar2 = in_ECX;
      if (hWnd != in_ECX) {
        do {
          pHVar2 = in_ECX;
          if (hWnd == (HWND)0x0) break;
          local_10.x = iVar3;
          local_10.y = iVar5;
          ScreenToClient(hWnd,&local_10);
          pt_00.y = local_10.y;
          pt_00.x = local_10.x;
          pHVar4 = ChildWindowFromPointEx(hWnd,pt_00,3);
          bVar6 = pHVar4 != hWnd;
          in_ECX = hWnd;
          pHVar2 = hWnd;
          hWnd = pHVar4;
        } while (bVar6);
      }
    }
    in_EDX->hwnd = pHVar2;
    TranslateMessage(in_EDX);
    DispatchMessageW(in_EDX);
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  return bVar6;
}

// ==========================================================================
// UIBase::BroadcastToChildren
// Address: 1006a7ac   Size: 63 bytes
// Mangled: ?BroadcastToChildren@UIBase@@YGXPAUHWND__@@IIJ@Z
// ==========================================================================
/* void __stdcall UIBase::BroadcastToChildren(struct HWND__ *,unsigned int,unsigned int,long) */

void UIBase::BroadcastToChildren(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  HWND in_ECX;
  undefined1 local_14 [4];
  HWND__ *local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_14 + 0x10);
  local_10 = param_1;
  local_c = param_2;
  EnumChildWindows(in_ECX,UIBasePrivate::EnumChildWindowsBroadcastMsgProc,(LPARAM)local_14);
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

// ==========================================================================
// UIBase::CreateTooltip
// Address: 1006bbd7   Size: 233 bytes
// Mangled: ?CreateTooltip@UIBase@@YGPAUHWND__@@PAU2@KIIPBG@Z
// ==========================================================================
/* struct HWND__ * __stdcall UIBase::CreateTooltip(struct HWND__ *,unsigned long,unsigned
   int,unsigned int,unsigned short const *) */

HWND__ * UIBase::CreateTooltip
                   (HWND__ *param_1,ulong param_2,uint param_3,uint param_4,ushort *param_5)

{
  HINSTANCE pHVar1;
  HWND hWnd;
  BOOL BVar2;
  HWND__ *pHVar3;
  tagTOOLINFOW *in_ECX;
  LPARAM lParam;
  uint in_EDX;
  ushort *unaff_ESI;
  tagRECT *unaff_EDI;
  uint local_54;
  tagTOOLINFOW *local_50;
  tagRECT local_4c;
  undefined1 local_3c [48];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_54;
  local_50 = (tagTOOLINFOW *)0x0;
  local_54 = in_EDX;
  pHVar1 = (HINSTANCE)GetWindowLongW((HWND)in_ECX,-6);
  hWnd = _IsolationAwareCreateWindowExW_48
                   (0,L"tooltips_class32",L"",local_54 | 0x80000000,-0x80000000,-0x80000000,
                    -0x80000000,-0x80000000,(HWND)in_ECX,(HMENU)0x0,pHVar1);
  BVar2 = IsWindow(hWnd);
  if (BVar2 != 0) {
    if ((local_54 & 1) != 0) {
      SetWindowPos(hWnd,(HWND)0xffffffff,0,0,0,0,0x13);
    }
    local_4c.left = 0;
    local_4c.top = 0;
    local_4c.right = 0;
    local_4c.bottom = 0;
    if (((uint)param_1 & 1) == 0) {
      GetClientRect((HWND)in_ECX,&local_4c);
    }
    else {
      local_50 = in_ECX;
    }
    memset(local_3c,0,0x30);
    FillToolInfo(in_ECX,(uint)local_50,(HWND__ *)&local_4c,param_3,unaff_EDI,unaff_ESI);
    SendMessageW(hWnd,0x432,0,lParam);
  }
  pHVar3 = (HWND__ *)__security_check_cookie(local_c ^ (uint)&local_54);
  return pHVar3;
}

// ==========================================================================
// UIBase::TrackActivate
// Address: 1006bcc6   Size: 107 bytes
// Mangled: ?TrackActivate@UIBase@@YGXPAUHWND__@@0I_N@Z
// ==========================================================================
/* void __stdcall UIBase::TrackActivate(struct HWND__ *,struct HWND__ *,unsigned int,bool) */

void UIBase::TrackActivate(HWND__ *param_1,HWND__ *param_2,uint param_3,bool param_4)

{
  int in_ECX;
  HWND in_EDX;
  undefined4 local_38;
  uint local_34;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined *local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_38 = 0x28;
  local_34 = (uint)(in_ECX == 0);
  local_28 = 0;
  local_2c = 0;
  local_14 = 0;
  local_18 = PTR_IMAGE_DOS_HEADER_1008fcbc;
  local_20 = 0;
  local_10 = 0;
  SendMessageW(in_EDX,0x411,(uint)param_2 & 0xff,(LPARAM)&local_38);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBase::FillToolInfo
// Address: 1006bd37   Size: 103 bytes
// Mangled: ?FillToolInfo@UIBase@@YGXAAUtagTOOLINFOW@@IPAUHWND__@@IPBUtagRECT@@PBG@Z
// ==========================================================================
/* void __stdcall UIBase::FillToolInfo(struct tagTOOLINFOW &,unsigned int,struct HWND__ *,unsigned
   int,struct tagRECT const *,unsigned short const *) */

void UIBase::FillToolInfo
               (tagTOOLINFOW *param_1,uint param_2,HWND__ *param_3,uint param_4,tagRECT *param_5,
               ushort *param_6)

{
  undefined4 *in_ECX;
  undefined4 in_EDX;
  undefined *puVar1;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[2] = param_1;
  *in_ECX = 0x28;
  in_ECX[1] = in_EDX;
  in_ECX[3] = param_2;
  if (param_3 != (HWND__ *)0x0) {
    in_ECX[4] = param_3->unused;
    in_ECX[5] = param_3[1].unused;
    in_ECX[6] = param_3[2].unused;
    in_ECX[7] = param_3[3].unused;
  }
  puVar1 = (undefined *)0x0;
  if ((param_4 != 0xffffffff) && ((param_4 & 0xffff0000) == 0)) {
    puVar1 = PTR_IMAGE_DOS_HEADER_1008fcbc;
  }
  in_ECX[8] = puVar1;
  in_ECX[9] = param_4;
  return;
}

// ==========================================================================
// UIBase::IsHighContrastOn
// Address: 1006c539   Size: 56 bytes
// Mangled: ?IsHighContrastOn@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsHighContrastOn(void) */

bool UIBase::IsHighContrastOn(void)

{
  BOOL BVar1;
  bool bVar2;
  undefined4 local_10;
  ulonglong local_c;
  
  bVar2 = false;
  local_10 = 0xc;
  local_c = 0;
  BVar1 = SystemParametersInfoW(0x42,0xc,&local_10,0);
  if ((BVar1 != 0) && ((local_c & 1) != 0)) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// UIBase::IsForegroundWindowColorDarker
// Address: 1006c577   Size: 48 bytes
// Mangled: ?IsForegroundWindowColorDarker@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsForegroundWindowColorDarker(void) */

bool UIBase::IsForegroundWindowColorDarker(void)

{
  byte bVar1;
  byte bVar2;
  ulong unaff_EBX;
  uchar unaff_retaddr;
  
  GdipUtil::GetSysGdiplusColor(unaff_EBX,unaff_retaddr);
  bVar1 = GdipUtil::GetGrayscaleValue(unaff_EBX);
  GdipUtil::GetSysGdiplusColor(unaff_EBX,unaff_retaddr);
  bVar2 = GdipUtil::GetGrayscaleValue(unaff_EBX);
  return bVar2 < bVar1;
}

// ==========================================================================
// UIBase::PaintParentBkgnd
// Address: 1006c5ad   Size: 114 bytes
// Mangled: ?PaintParentBkgnd@UIBase@@YGXPAUHWND__@@AAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* void __stdcall UIBase::PaintParentBkgnd(struct HWND__ *,class Gdiplus::Graphics &,struct tagRECT
   const &) */

void UIBase::PaintParentBkgnd(HWND__ *param_1,Graphics *param_2,tagRECT *param_3)

{
  HWND hWnd;
  BOOL BVar1;
  HBRUSH hbr;
  HWND in_ECX;
  Graphics *in_EDX;
  GdiplusGraphicsDC local_c [4];
  HWND local_8;
  
  local_8 = in_ECX;
  GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC(local_c,in_EDX);
  if (local_8 == (HWND)0x0) goto LAB_1006c612;
  hWnd = GetParent(in_ECX);
  BVar1 = IsWindow(hWnd);
  if (BVar1 == 0) {
LAB_1006c5fc:
    hbr = GetSysColorBrush(0xf);
  }
  else {
    hbr = (HBRUSH)SendMessageW(hWnd,0x138,(WPARAM)local_8,(LPARAM)in_ECX);
    if (hbr == (HBRUSH)0x0) {
      hbr = (HBRUSH)GetClassLongW(hWnd,-10);
      if (hbr == (HBRUSH)0x0) goto LAB_1006c5fc;
    }
  }
  FillRect((HDC)local_8,(RECT *)param_1,hbr);
LAB_1006c612:
  GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(local_c);
  return;
}

