// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavBarBitMapOnlyButton
#include "../types.h"

// ==========================================================================
// NavBarBitMapOnlyButton::PaintContent
// Address: 1800048e0   Size: 409 bytes
// Mangled: ?PaintContent@NavBarBitMapOnlyButton@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl NavBarBitMapOnlyButton::PaintContent(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
NavBarBitMapOnlyButton::PaintContent
          (NavBarBitMapOnlyButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_res18 [4];
  
  local_res18[0] = 0;
  iVar4 = GdipGetPageUnit(*(undefined8 *)param_1->pad_0x0,local_res18);
  if (iVar4 != 0) {
    *(int *)&param_1->field_0x8 = iVar4;
  }
  iVar4 = GdipSetPageUnit(*(undefined8 *)param_1->pad_0x0,2);
  if (iVar4 != 0) {
    *(int *)&param_1->field_0x8 = iVar4;
  }
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  uVar1 = *(undefined4 *)((longlong)&this->field_0xc8 + 4);
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  iVar4 = *(int *)&this->field_0xc8;
  uVar5 = GetWindowLongW((HWND)this->field_0x8,-0x14);
  iVar7 = iVar4;
  iVar8 = 0;
  if (((uVar5 >> 0x16 & 1) != 0) && (*(int *)(this->pad_0x10 + 0x9c) == 1)) {
    iVar7 = -iVar4;
    iVar8 = iVar4;
  }
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  uVar2 = *(undefined4 *)((longlong)&this->field_0xc8 + 4);
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  uVar3 = *(undefined4 *)&this->field_0xc8;
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  if ((param_2 & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)&this->field_0xc8;
    if ((param_2 >> 9 & 1) == 0) {
      if ((param_2 >> 8 & 1) != 0) {
        iVar4 = iVar4 * 2;
      }
    }
    else {
      iVar4 = iVar4 * 3;
    }
  }
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  if (this->field_0xc0 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(this->field_0xc0 + 8);
  }
  iVar4 = GdipDrawImageRectRectI
                    (*(undefined8 *)param_1->pad_0x0,uVar6,iVar8,0,iVar7,uVar1,iVar4,0,uVar3,uVar2,2
                     ,0,0,0);
  if (iVar4 != 0) {
    *(int *)&param_1->field_0x8 = iVar4;
  }
  iVar4 = GdipSetPageUnit(*(undefined8 *)param_1->pad_0x0,local_res18[0]);
  if (iVar4 != 0) {
    *(int *)&param_1->field_0x8 = iVar4;
  }
  return;
}

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessage
// Address: 180007a80   Size: 306 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl NavBarBitMapOnlyButton::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavBarBitMapOnlyButton::ProcessWindowMessage
          (NavBarBitMapOnlyButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  HWND hWnd;
  int iVar1;
  HWND hWnd_00;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x201) {
    if (*(char *)&this->field_0x220 != '\0') {
      hWnd_00 = GetParent((HWND)this->field_0x8);
      hWnd = (HWND)this->field_0x8;
      iVar1 = GetDlgCtrlID(hWnd);
      SendMessageW(hWnd_00,0x400,(ulonglong)(ushort)iVar1 << 0x10,(LPARAM)hWnd);
      goto LAB_180007b01;
    }
  }
  else {
    if (param_2 != 0x202) {
      if (param_2 == 0x82bc) {
        if ((short)(param_3 >> 0x10) == 0) {
          InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
        }
LAB_180007b01:
        *param_5 = 0;
        return 1;
      }
      goto LAB_180007ac3;
    }
    if (*(char *)&this->field_0x220 != '\0') goto LAB_180007b01;
  }
  *param_5 = 0;
LAB_180007ac3:
  iVar1 = UIControls::ButtonEx::ProcessWindowMessage
                    ((ButtonEx *)this,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessage`adjustor{72}'
// Address: 180075b90   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl NavBarBitMapOnlyButton::ProcessWindowMessage`adjustor{72}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
NavBarBitMapOnlyButton::ProcessWindowMessage_adjustor_72__
          (NavBarBitMapOnlyButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(this[-1].pad_0xd0 + 0x110),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessage`adjustor{96}'
// Address: 180075ba0   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl NavBarBitMapOnlyButton::ProcessWindowMessage`adjustor{96}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
NavBarBitMapOnlyButton::ProcessWindowMessage_adjustor_96__
          (NavBarBitMapOnlyButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(this[-1].pad_0xd0 + 0xf8),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton::MeasureAdornment
// Address: 180075d10   Size: 10 bytes
// Mangled: ?MeasureAdornment@NavBarBitMapOnlyButton@@MEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl NavBarBitMapOnlyButton::MeasureAdornment(class Gdiplus::Graphics
   const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
NavBarBitMapOnlyButton::MeasureAdornment
          (NavBarBitMapOnlyButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000180075d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetRectEmpty(param_3);
  return;
}

// ==========================================================================
// NavBarBitMapOnlyButton::MeasureContent
// Address: 180075d30   Size: 59 bytes
// Mangled: ?MeasureContent@NavBarBitMapOnlyButton@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl NavBarBitMapOnlyButton::MeasureContent(class Gdiplus::Graphics
   const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
NavBarBitMapOnlyButton::MeasureContent
          (NavBarBitMapOnlyButton *this,Graphics *param_1,ulong param_2,ushort *param_3,
          tagSIZE *param_4)

{
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  *(undefined4 *)param_4 = *(undefined4 *)&this->field_0xc8;
  UIControls::ButtonEx::UpdateImage((ButtonEx *)this);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)((longlong)&this->field_0xc8 + 4);
  return;
}

