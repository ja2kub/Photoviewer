// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavBarBitMapOnlyButton
#include "../types.h"

// ==========================================================================
// NavBarBitMapOnlyButton__PaintContent
// Address: 1800048e0   Size: 409 bytes
// Mangled: ?PaintContent@NavBarBitMapOnlyButton@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl NavBarBitMapOnlyButton__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
NavBarBitMapOnlyButton__PaintContent
          (NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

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
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  uVar1 = *(undefined4 *)((longlong)&self->field_0xc8 + 4);
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  iVar4 = *(int *)&self->field_0xc8;
  uVar5 = GetWindowLongW((HWND)self->field_0x8,-0x14);
  iVar7 = iVar4;
  iVar8 = 0;
  if (((uVar5 >> 0x16 & 1) != 0) && (*(int *)(self->pad_0x10 + 0x9c) == 1)) {
    iVar7 = -iVar4;
    iVar8 = iVar4;
  }
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  uVar2 = *(undefined4 *)((longlong)&self->field_0xc8 + 4);
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  uVar3 = *(undefined4 *)&self->field_0xc8;
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  if ((param_2 & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)&self->field_0xc8;
    if ((param_2 >> 9 & 1) == 0) {
      if ((param_2 >> 8 & 1) != 0) {
        iVar4 = iVar4 * 2;
      }
    }
    else {
      iVar4 = iVar4 * 3;
    }
  }
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  if (self->field_0xc0 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(self->field_0xc0 + 8);
  }
  iVar4 = GdipDrawImageRectRectI
                    (*(undefined8 *)param_1->pad_0x0,uVar6,iVar8,0,iVar7,uVar1,iVar4,0,uVar3,uVar2,2
                     ,(void *)0,(void *)0,(void *)0);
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
// NavBarBitMapOnlyButton__ProcessWindowMessage
// Address: 180007a80   Size: 306 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl NavBarBitMapOnlyButton__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavBarBitMapOnlyButton__ProcessWindowMessage
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  HWND hWnd;
  int iVar1;
  HWND hWnd_00;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x201) {
    if (*(char *)&self->field_0x220 != '\0') {
      hWnd_00 = GetParent((HWND)self->field_0x8);
      hWnd = (HWND)self->field_0x8;
      iVar1 = GetDlgCtrlID(hWnd);
      SendMessageW(hWnd_00,0x400,(ulonglong)(ushort)iVar1 << 0x10,(LPARAM)hWnd);
      goto LAB_180007b01;
    }
  }
  else {
    if (param_2 != 0x202) {
      if (param_2 == 0x82bc) {
        if ((short)(param_3 >> 0x10) == 0) {
          InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
        }
LAB_180007b01:
        *param_5 = 0;
        return 1;
      }
      goto LAB_180007ac3;
    }
    if (*(char *)&self->field_0x220 != '\0') goto LAB_180007b01;
  }
  *param_5 = 0;
LAB_180007ac3:
  iVar1 = UIControls__ButtonEx__ProcessWindowMessage
                    ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// NavBarBitMapOnlyButton__ProcessWindowMessageGhidraQ_adjustor{72}
// Address: 180075b90   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl NavBarBitMapOnlyButton__ProcessWindowMessageGhidraQ_adjustor{72}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
NavBarBitMapOnlyButton__ProcessWindowMessage_adjustor_72__
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = NavBarBitMapOnlyButton__ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(self[-1].pad_0xd0 + 0x110),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton__ProcessWindowMessageGhidraQ_adjustor{96}
// Address: 180075ba0   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl NavBarBitMapOnlyButton__ProcessWindowMessageGhidraQ_adjustor{96}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
NavBarBitMapOnlyButton__ProcessWindowMessage_adjustor_96__
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = NavBarBitMapOnlyButton__ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(self[-1].pad_0xd0 + 0xf8),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton__MeasureContent
// Address: 180075d30   Size: 59 bytes
// Mangled: ?MeasureContent@NavBarBitMapOnlyButton@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl NavBarBitMapOnlyButton__MeasureContent(class Gdiplus__Graphics
   const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
NavBarBitMapOnlyButton__MeasureContent
          (NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,ushort *param_3,
          tagSIZE *param_4)

{
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  ((int *)param_4)[0] = *(int *)&self->field_0xc8;
  UIControls__ButtonEx__UpdateImage((ButtonEx *)self);
  ((int *)param_4)[1] = *(int *)((longlong)&self->field_0xc8 + 4);
  return;
}

