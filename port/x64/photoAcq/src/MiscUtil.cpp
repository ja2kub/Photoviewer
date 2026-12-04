// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil
#include "../types.h"

// ==========================================================================
// MiscUtil__ConvertBitmap
// Address: 1800730d4   Size: 1042 bytes
// Mangled: ?ConvertBitmap@MiscUtil@@YAJPEAUHBITMAP__@@W4ConvertBitmapAlphaHandling@1@HPEAPEAVBitmap@Gdiplus@@PEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl MiscUtil__ConvertBitmap(struct HBITMAP__ * __ptr64,enum
   MiscUtil__ConvertBitmapAlphaHandling,int,class Gdiplus__Bitmap * __ptr64 * __ptr64,struct tagSIZE
   * __ptr64) */

long __cdecl
MiscUtil__ConvertBitmap
          (HBITMAP__ *param_1,ConvertBitmapAlphaHandling param_2,int param_3,Bitmap **param_4,
          tagSIZE *param_5)

{
  uint uVar1;
  LPVOID lpvBits;
  int iVar2;
  Status SVar3;
  void *lpvBits_00;
  HDC pHVar4;
  undefined8 auVar5;
  ulonglong uVar6;
  int iVar7;
  tagSIZE *ptVar8;
  undefined1 auStackY_178[32];
  undefined8 local_138;
  undefined8 local_130;
  ulonglong uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  uint local_108;
  undefined4 local_104;
  void *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  LPVOID local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  GdiException local_b0;
  GdiException local_98;
  GdiException local_80;
  tagBITMAPINFO local_68;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_178;
  if (param_4 == (Bitmap **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  iVar2 = GetObjectW(param_1,0x20,&local_130);
  if (iVar2 != 0x20) {
    Base__ThrowLastError();
  }
  if (GhidraSub((void *)&(local_120), 2, 2) != 0x20) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if ((short)local_120 != 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_68.bmiHeader.biSizeImage = 0;
  local_68.bmiHeader.biXPelsPerMeter = 0;
  local_68.bmiHeader.biYPelsPerMeter = 0;
  local_68.bmiHeader.biClrUsed = 0;
  local_68.bmiHeader.biClrImportant = 0;
  local_68.bmiColors[0].rgbBlue = '\0';
  local_68.bmiColors[0].rgbGreen = '\0';
  local_68.bmiColors[0].rgbRed = '\0';
  local_68.bmiColors[0].rgbReserved = '\0';
  local_68.bmiHeader.biSize = 0x28;
  local_68.bmiHeader.biHeight = -(UINT)uStack_128;
  local_68.bmiHeader.biWidth = GhidraSub((void *)&(local_130), 4, 4);
  local_68.bmiHeader.biPlanes = 1;
  local_68.bmiHeader.biBitCount = 0x20;
  local_68.bmiHeader.biCompression = 0;
  iVar2 = (UINT)uStack_128;
  if ((int)(UINT)uStack_128 < GhidraSub((void *)&(local_130), 4, 4)) {
    iVar2 = GhidraSub((void *)&(local_130), 4, 4);
  }
  if (iVar2 == 0x60) {
    local_138 = (undefined8)GdipAlloc(0x18);
    if (local_138 == (undefined8)0x0) {
      auVar5 = (undefined8)0x0;
    }
    else {
      auVar5 = (undefined8)
               Gdiplus__Bitmap__Bitmap((Bitmap *)local_138,GhidraSub((void *)&(local_130), 4, 4),(UINT)uStack_128,0xe200b)
      ;
    }
    local_138 = auVar5;
    if (auVar5 == (undefined8)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar2 = *(int *)((longlong)auVar5 + 0x10);
    *(undefined4 *)((longlong)auVar5 + 0x10) = 0;
    if (iVar2 != 0) {
      Base__GdiException__GdiException(&local_b0,iVar2);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_b0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_c8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = (LPVOID)0x0;
    local_d0 = 0;
    local_110 = 0;
    local_108 = GhidraSub((void *)&(local_130), 4, 4);
    local_104 = (UINT)uStack_128;
    local_f0 = auVar5;
    SVar3 = GdipUtil__SmartLockBits__Lock((SmartLockBits *)local_f0,(Rect *)&local_110,3,0xe200b);
    lpvBits = local_d8;
    if (SVar3 != 0) {
      Base__GdiException__GdiException(&local_98,SVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    pHVar4 = GetDC((HWND)0x0);
    iVar2 = GetDIBits(pHVar4,param_1,0,(UINT)uStack_128,lpvBits,&local_68,0);
    if (pHVar4 != (HDC)0x0) {
      ReleaseDC((HWND)0x0,pHVar4);
    }
    if (iVar2 == 0) {
      Base__ThrowLastError();
    }
    PremultiplyBitmapData((BitmapData *)&local_e8);
    SVar3 = GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_f0);
    if (SVar3 != 0) {
      Base__GdiException__GdiException(&local_80,SVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_138 = (undefined8)0x0;
    *param_4 = (Bitmap *)auVar5;
    GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_f0);
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)&local_138);
  }
  else {
    uVar1 = GhidraSub((void *)&(local_130), 4, 4) * 4;
    uVar6 = (ulonglong)uVar1 * (uStack_128 & 0xffffffff);
    if (0xffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fdea);
    }
    lpvBits_00 = BasePrivate__New(uVar6 & 0xffffffff,true);
    local_138 = (undefined8)lpvBits_00;
    pHVar4 = GetDC((HWND)0x0);
    ptVar8 = (tagSIZE *)(uStack_128 & 0xffffffff);
    iVar2 = GetDIBits(pHVar4,param_1,0,(UINT)uStack_128,lpvBits_00,&local_68,0);
    iVar7 = (int)param_1;
    if (pHVar4 != (HDC)0x0) {
      ReleaseDC((HWND)0x0,pHVar4);
      iVar7 = (int)pHVar4;
    }
    if (iVar2 == 0) {
      Base__ThrowLastError();
    }
    local_f8 = 0;
    local_110 = CONCAT44((UINT)uStack_128,GhidraSub((void *)&(local_130), 4, 4));
    local_104 = 0xe200b;
    local_108 = uVar1;
    local_100 = lpvBits_00;
    PremultiplyBitmapData((BitmapData *)&local_110);
    ResizeBitmap((BitmapData *)&local_110,iVar7,param_4,ptVar8);
    if (lpvBits_00 != (void *)0x0) {
      BasePrivate__Delete(lpvBits_00);
    }
  }
  return 0;
}

// ==========================================================================
// MiscUtil__GetScaledBitmap
// Address: 18007350c   Size: 534 bytes
// Mangled: ?GetScaledBitmap@MiscUtil@@YAPEAVBitmap@Gdiplus@@PEAV23@HHW4InterpolationMode@3@_N@Z
// ==========================================================================
/* class Gdiplus__Bitmap * __ptr64 __cdecl MiscUtil__GetScaledBitmap(class Gdiplus__Bitmap *
   __ptr64,int,int,enum Gdiplus__InterpolationMode,bool) */

Bitmap * __cdecl
MiscUtil__GetScaledBitmap
          (Bitmap *param_1,int param_2,int param_3,InterpolationMode param_4,bool param_5)

{
  int iVar1;
  InterpolationMode IVar2;
  uint uVar3;
  Status SVar4;
  uint uVar5;
  uint uVar6;
  Image *pIVar7;
  InterpolationMode local_res20 [2];
  undefined3 in_stack_00000029;
  Unit in_stack_ffffffffffffff20;
  _func_int_void_ptr *in_stack_ffffffffffffff30;
  void *in_stack_ffffffffffffff38;
  Image *local_b8;
  Graphics local_b0;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  InterpolationMode local_94;
  GdiException local_80;
  GdiException local_68;
  GdiException local_50;
  GdiException local_38;
  
  local_res20[0] = param_4;
  _param_5 = Gdiplus__Image__GetWidth((Image *)param_1);
  local_res20[0] = Gdiplus__Image__GetHeight((Image *)param_1);
  GdipUtil__ScaleAspect(0x60,0x60,false,(int *)&param_5,(int *)local_res20);
  local_b8 = (Image *)GdipAlloc(0x18);
  uVar3 = _param_5;
  IVar2 = local_res20[0];
  if (local_b8 == (Image *)0x0) {
    pIVar7 = (Image *)0x0;
  }
  else {
    pIVar7 = (Image *)Gdiplus__Bitmap__Bitmap((Bitmap *)local_b8,_param_5,local_res20[0],0xe200b);
  }
  local_b8 = pIVar7;
  if (pIVar7 == (Image *)0x0) {
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)&local_b8);
    pIVar7 = (Image *)0x0;
  }
  else {
    iVar1 = *(int *)&pIVar7->field_0x10;
    *(undefined4 *)&pIVar7->field_0x10 = 0;
    if (iVar1 != 0) {
      Base__GdiException__GdiException(&local_80,iVar1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    Gdiplus__Graphics__Graphics(&local_b0,pIVar7);
    iVar1 = (int)local_b0.field_0x8;
    GhidraSub((void *)&(local_b0.field_0x8), 0, 4) = 0;
    if (iVar1 != 0) {
      Base__GdiException__GdiException(&local_68,iVar1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = Gdiplus__Graphics__SetInterpolationMode(&local_b0,7);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_50,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    uVar5 = Gdiplus__Image__GetHeight((Image *)param_1);
    uVar6 = Gdiplus__Image__GetWidth((Image *)param_1);
    local_a0 = 0;
    local_9c = 0;
    local_98 = uVar3;
    local_94 = IVar2;
    SVar4 = Gdiplus__Graphics__DrawImage
                      (&local_b0,(Image *)param_1,(Rect *)&local_a0,0,0,uVar6,uVar5,
                       in_stack_ffffffffffffff20,(ImageAttributes *)0x0,in_stack_ffffffffffffff30,
                       in_stack_ffffffffffffff38);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_38,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_b8 = (Image *)0x0;
    GdipDeleteGraphics(local_b0.pad_0x0);
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)&local_b8);
  }
  return (Bitmap *)pIVar7;
}

// ==========================================================================
// MiscUtil__PremultiplyBitmapData
// Address: 18007372c   Size: 203 bytes
// Mangled: ?PremultiplyBitmapData@MiscUtil@@YAXPEAVBitmapData@Gdiplus@@@Z
// ==========================================================================
/* void __cdecl MiscUtil__PremultiplyBitmapData(class Gdiplus__BitmapData * __ptr64) */

void __cdecl MiscUtil__PremultiplyBitmapData(BitmapData *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = *(uint *)param_1;
    do {
      uVar2 = 0;
      lVar3 = (ulonglong)(uVar4 * *(int *)(param_1 + 8)) + *(longlong *)(param_1 + 0x10);
      if (uVar1 != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + uVar2 * 4);
          uVar5 = uVar1 >> 0x18;
          *(uint *)(lVar3 + uVar2 * 4) =
               ((((uVar1 >> 0x10 & 0xff) * uVar5) / 0xff & 0xff | uVar5 << 8) << 8 |
               ((uVar1 >> 8 & 0xff) * uVar5) / 0xff & 0xff) << 8 |
               ((uVar1 & 0xff) * uVar5) / 0xff & 0xff;
          uVar5 = (int)uVar2 + 1;
          uVar2 = (ulonglong)uVar5;
          uVar1 = *(uint *)param_1;
        } while (uVar5 < uVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  return;
}

// ==========================================================================
// MiscUtil__ResizeBitmap
// Address: 180073800   Size: 454 bytes
// Mangled: ?ResizeBitmap@MiscUtil@@YAXPEAVBitmapData@Gdiplus@@HPEAPEAVBitmap@3@PEAUtagSIZE@@@Z
// ==========================================================================
/* void __cdecl MiscUtil__ResizeBitmap(class Gdiplus__BitmapData * __ptr64,int,class Gdiplus__Bitmap
   * __ptr64 * __ptr64,struct tagSIZE * __ptr64) */

void __cdecl
MiscUtil__ResizeBitmap(BitmapData *param_1,int param_2,Bitmap **param_3,tagSIZE *param_4)

{
  int iVar1;
  Status SVar2;
  undefined8 auVar3;
  IBilinearFilterInterrupt *pIVar4;
  uint local_res10 [2];
  Bitmap *local_res18;
  undefined8 local_res20;
  GdiException local_68;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  local_res20 = (undefined8)param_4;
  if (param_3 == (Bitmap **)0x0) {
    local_res10[0] = param_2;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((((param_1 == (BitmapData *)0x0) || (*(int *)(param_1 + 0xc) != 0xe200b)) ||
      (*(int *)param_1 == 0)) || (local_res10[0] = *(uint *)(param_1 + 4), local_res10[0] == 0)) {
    local_res10[0] = param_2;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  GhidraSub((void *)&(local_res20), 4, 4) = SUB84((ulonglong)param_4 >> 0x20,0);
  GhidraSub((void *)&(local_res20), 0, 4) = *(int *)param_1;
  pIVar4 = (IBilinearFilterInterrupt *)0x0;
  GdipUtil__ScaleAspect(0x60,0x60,false,(int *)local_res20,(int *)local_res10);
  local_res18 = (Bitmap *)GdipAlloc(0x18);
  if (local_res18 == (Bitmap *)0x0) {
    auVar3 = (undefined8)0x0;
  }
  else {
    pIVar4 = (IBilinearFilterInterrupt *)(ulonglong)local_res10[0];
    auVar3 = (undefined8)
             Gdiplus__Bitmap__Bitmap(local_res18,GhidraSub((void *)&(local_res20), 0, 4),local_res10[0],0xe200b);
  }
  local_res20 = auVar3;
  if (auVar3 == (undefined8)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar1 = *(int *)((longlong)auVar3 + 0x10);
  *(undefined4 *)((longlong)auVar3 + 0x10) = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_68,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_28 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_50 = auVar3;
  SVar2 = GdipUtil__SmartLockBits__LockWholeBitmap((SmartLockBits *)local_50,2);
  if (SVar2 != 0) {
    Base__GdiException__GdiException(&local_68,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar2 = GdipUtil__BilinearFilter(param_1,(BitmapData *)&local_48,pIVar4);
  if (SVar2 != 0) {
    Base__GdiException__GdiException(&local_68,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar2 = GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_50);
  if (SVar2 != 0) {
    Base__GdiException__GdiException(&local_68,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_50);
  local_res20 = (undefined8)0x0;
  *param_3 = (Bitmap *)auVar3;
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)local_res20);
  return;
}

