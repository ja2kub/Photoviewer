// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil
#include "../types.h"

// ==========================================================================
// MiscUtil::ResizeBitmap
// Address: 10072039   Size: 291 bytes
// Mangled: ?ResizeBitmap@MiscUtil@@YGXPAVBitmapData@Gdiplus@@HPAPAVBitmap@3@PAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall MiscUtil::ResizeBitmap(class Gdiplus::BitmapData *,int,class Gdiplus::Bitmap *
   *,struct tagSIZE *) */

void MiscUtil::ResizeBitmap(BitmapData *param_1,int param_2,Bitmap **param_3,tagSIZE *param_4)

{
  Bitmap *pBVar1;
  int iVar2;
  Status SVar3;
  int *in_ECX;
  BitmapData *extraout_ECX;
  long lVar4;
  BitmapData *in_stack_ffffffa4;
  IBilinearFilterInterrupt *in_stack_ffffffa8;
  Image *local_4c [8];
  GdiException local_2c [16];
  Bitmap *local_1c;
  Bitmap *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x10072045;
  if (param_1 == (BitmapData *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else if ((((in_ECX == (int *)0x0) || (in_ECX[3] != 0xe200b)) ||
           ((Bitmap *)*in_ECX == (Bitmap *)0x0)) || (in_ECX[1] == 0)) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    local_18 = (Bitmap *)*in_ECX;
    local_14[0] = in_ECX[1];
    GdipUtil::ScaleAspect
              (0,(int)&local_18,SUB41(local_14,0),(int *)in_stack_ffffffa4,(int *)in_stack_ffffffa8)
    ;
    local_1c = (Bitmap *)GdipAlloc(0x10);
    if (local_1c == (Bitmap *)0x0) {
      pBVar1 = (Bitmap *)0x0;
    }
    else {
      pBVar1 = (Bitmap *)Gdiplus::Bitmap::Bitmap(local_1c,(int)local_18,local_14[0],0xe200b);
    }
    local_8 = 0;
    if (pBVar1 != (Bitmap *)0x0) {
      SVar3 = *(Status *)&pBVar1->field_0x8;
      *(undefined4 *)&pBVar1->field_0x8 = 0;
      local_18 = pBVar1;
      if (SVar3 == 0) {
        GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)local_4c,pBVar1);
        local_8 = CONCAT31(local_8._1_3_,1);
        iVar2 = Gdiplus::Image::GetPixelFormat(local_4c[0]);
        SVar3 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_4c,2,iVar2);
        if (SVar3 == 0) {
          SVar3 = GdipUtil::BilinearFilter(extraout_ECX,in_stack_ffffffa4,in_stack_ffffffa8);
          if (SVar3 == 0) {
            SVar3 = GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_4c);
            if (SVar3 == 0) {
              GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_4c);
              local_18 = (Bitmap *)0x0;
              *(Bitmap **)param_1 = pBVar1;
              Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
                        ((Ptr<UserInputInfoBase> *)&local_18);
              return;
            }
          }
        }
      }
      Base::GdiException::GdiException(local_2c,SVar3);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_2c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
    }
    lVar4 = -0x7ff8fff2;
    local_18 = (Bitmap *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar4);
}

// ==========================================================================
// MiscUtil::PremultiplyBitmapData
// Address: 10072163   Size: 182 bytes
// Mangled: ?PremultiplyBitmapData@MiscUtil@@YGXPAVBitmapData@Gdiplus@@@Z
// ==========================================================================
/* void __stdcall MiscUtil::PremultiplyBitmapData(class Gdiplus::BitmapData *) */

void MiscUtil::PremultiplyBitmapData(BitmapData *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  if (in_ECX[1] != 0) {
    uVar2 = *in_ECX;
    do {
      local_8 = 0;
      iVar1 = in_ECX[2] * local_c + in_ECX[4];
      if (uVar2 != 0) {
        do {
          uVar2 = *(uint *)(iVar1 + local_8 * 4);
          uVar3 = uVar2 >> 0x18;
          *(uint *)(iVar1 + local_8 * 4) =
               ((((uVar2 >> 0x10 & 0xff) * uVar3) / 0xff & 0xff | uVar3 << 8) << 8 |
               ((uVar2 >> 8 & 0xff) * uVar3) / 0xff & 0xff) << 8 |
               ((uVar2 & 0xff) * uVar3) / 0xff & 0xff;
          local_8 = local_8 + 1;
          uVar2 = *in_ECX;
        } while (local_8 < uVar2);
      }
      local_c = local_c + 1;
    } while (local_c < in_ECX[1]);
  }
  return;
}

// ==========================================================================
// MiscUtil::ConvertBitmap
// Address: 1007221f   Size: 760 bytes
// Mangled: ?ConvertBitmap@MiscUtil@@YGJPAUHBITMAP__@@W4ConvertBitmapAlphaHandling@1@HPAPAVBitmap@Gdiplus@@PAUtagSIZE@@@Z
// ==========================================================================
/* long __stdcall MiscUtil::ConvertBitmap(struct HBITMAP__ *,enum
   MiscUtil::ConvertBitmapAlphaHandling,int,class Gdiplus::Bitmap * *,struct tagSIZE *) */

long MiscUtil::ConvertBitmap
               (HBITMAP__ *param_1,ConvertBitmapAlphaHandling param_2,int param_3,Bitmap **param_4,
               tagSIZE *param_5)

{
  undefined4 lpvBits;
  BitmapData *pBVar1;
  Bitmap *pBVar2;
  Status SVar3;
  GdiException *pExceptionObject;
  HBITMAP in_ECX;
  int iVar4;
  int extraout_ECX;
  SmartLockBits *this;
  Bitmap *lpvBits_00;
  tagSIZE *unaff_EDI;
  Bitmap **ppBVar5;
  LONG *pLVar6;
  long lVar7;
  GdiException local_e8 [2];
  GdiException aGStack_e6 [14];
  GdiException local_d8 [16];
  GdiException local_c8 [28];
  undefined1 local_ac [32];
  Bitmap *local_8c;
  Bitmap *local_88;
  Bitmap *local_84;
  Bitmap *local_80;
  Bitmap *local_7c;
  Bitmap *local_78;
  Bitmap *local_74;
  Bitmap *local_70 [4];
  short local_60;
  short local_5e;
  undefined4 local_58;
  HDC local_54;
  HBITMAP local_50;
  Bitmap *local_4c;
  tagBITMAPINFO local_48;
  BitmapData *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_100946b1;
  local_10 = ExceptionList;
  pBVar1 = (BitmapData *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = local_e8 + -0x10;
  ExceptionList = &local_10;
  lpvBits_00 = (Bitmap *)0x0;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_1c = pBVar1;
  if (param_2 == 0) {
    lVar7 = -0x7fffbffd;
  }
  else {
    ppBVar5 = local_70;
    local_50 = in_ECX;
    local_14 = local_e8 + -0x10;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppBVar5 = (Bitmap *)0x0;
      ppBVar5 = ppBVar5 + 1;
    }
    iVar4 = GetObjectW(in_ECX,0x18,local_70);
    if (iVar4 == 0x18) goto LAB_10072290;
    while( true ) {
      Base::ThrowLastError();
LAB_10072290:
      if ((local_5e != 0x20) || (local_60 != 1)) break;
      pLVar6 = &local_48.bmiHeader.biWidth;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pLVar6 = 0;
        pLVar6 = pLVar6 + 1;
      }
      local_48.bmiHeader.biHeight = -(int)local_70[2];
      local_48.bmiHeader.biSize = 0x28;
      local_48.bmiHeader.biWidth = (LONG)local_70[1];
      local_48.bmiHeader.biBitCount = 0x20;
      local_48.bmiHeader.biPlanes = 1;
      pBVar2 = local_70[2];
      if ((int)local_70[2] < (int)local_70[1]) {
        pBVar2 = local_70[1];
      }
      local_48.bmiHeader.biCompression = (DWORD)lpvBits_00;
      if (pBVar2 == (Bitmap *)0x60) {
        local_8c = (Bitmap *)GdipAlloc(0x10);
        if (local_8c == (Bitmap *)0x0) {
          pBVar2 = lpvBits_00;
        }
        else {
          pBVar2 = (Bitmap *)
                   Gdiplus::Bitmap::Bitmap(local_8c,(int)local_70[1],(int)local_70[2],0xe200b);
        }
        local_8 = 1;
        local_4c = pBVar2;
        if (pBVar2 == (Bitmap *)0x0) {
          lVar7 = -0x7ff8fff2;
          goto LAB_10072268;
        }
        iVar4 = *(int *)&pBVar2->field_0x8;
        *(Bitmap **)&pBVar2->field_0x8 = lpvBits_00;
        if (iVar4 != 0) {
          Base::GdiException::GdiException(local_c8,iVar4);
          pExceptionObject = local_c8;
          goto LAB_10072531;
        }
        GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)local_ac,pBVar2);
        local_8 = 2;
        local_78 = local_70[1];
        local_74 = local_70[2];
        local_80 = lpvBits_00;
        local_7c = lpvBits_00;
        SVar3 = GdipUtil::SmartLockBits::Lock(this,(Rect *)&local_80,3,0xe200b);
        lpvBits = local_ac._20_4_;
        if (SVar3 != 0) {
          Base::GdiException::GdiException(local_d8,SVar3);
          pExceptionObject = local_d8;
          goto LAB_10072531;
        }
        local_58 = 0;
        local_54 = GetDC((HWND)0x0);
        iVar4 = GetDIBits(local_54,local_50,0,(UINT)local_70[2],(LPVOID)lpvBits,&local_48,0);
        GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_58);
        lpvBits_00 = (Bitmap *)0x0;
        if (iVar4 != 0) {
          PremultiplyBitmapData(pBVar1);
          SVar3 = GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_ac);
          if (SVar3 == 0) {
            local_4c = (Bitmap *)0x0;
            *(Bitmap **)param_2 = pBVar2;
            GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_ac);
            Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
                      ((Ptr<UserInputInfoBase> *)&local_4c);
LAB_100724fc:
            ExceptionList = local_10;
            lVar7 = __security_check_cookie((uint)local_1c ^ (uint)(auStack_7 + 3));
            return lVar7;
          }
          Base::GdiException::GdiException(local_e8,SVar3);
          pExceptionObject = local_e8;
LAB_10072531:
                    /* WARNING: Subroutine does not return */
          __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
        }
      }
      else {
        local_4c = (Bitmap *)((int)local_70[1] * 4);
        if (lpvBits_00 < (Bitmap *)(ZEXT48(local_4c) * ZEXT48(local_70[2]) >> 0x20)) {
          lVar7 = -0x7ff8fdea;
          goto LAB_10072268;
        }
        lpvBits_00 = BasePrivate::New((uint)(ZEXT48(local_4c) * ZEXT48(local_70[2])),true);
        local_8 = 3;
        local_58 = 0;
        local_8c = lpvBits_00;
        local_54 = GetDC((HWND)0x0);
        iVar4 = GetDIBits(local_54,local_50,0,(UINT)local_70[2],lpvBits_00,&local_48,0);
        GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_58);
        if (iVar4 != 0) {
          local_74 = (Bitmap *)0x0;
          local_88 = local_70[1];
          local_84 = local_70[2];
          local_80 = local_4c;
          local_7c = (Bitmap *)0xe200b;
          local_78 = lpvBits_00;
          PremultiplyBitmapData(pBVar1);
          ResizeBitmap((BitmapData *)param_2,extraout_ECX,(Bitmap **)pBVar1,unaff_EDI);
          if (lpvBits_00 != (Bitmap *)0x0) {
            BasePrivate::Delete(lpvBits_00);
          }
          goto LAB_100724fc;
        }
      }
    }
    lVar7 = -0x7ff8ffa9;
  }
LAB_10072268:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar7);
}

// ==========================================================================
// MiscUtil::GetScaledBitmap
// Address: 1007253e   Size: 410 bytes
// Mangled: ?GetScaledBitmap@MiscUtil@@YGPAVBitmap@Gdiplus@@PAV23@HHW4InterpolationMode@3@_N@Z
// ==========================================================================
/* class Gdiplus::Bitmap * __stdcall MiscUtil::GetScaledBitmap(class Gdiplus::Bitmap *,int,int,enum
   Gdiplus::InterpolationMode,bool) */

Bitmap * MiscUtil::GetScaledBitmap
                   (Bitmap *param_1,int param_2,int param_3,InterpolationMode param_4,bool param_5)

{
  int iVar1;
  Image *pIVar2;
  int *piVar3;
  Image *pIVar4;
  Bitmap *pBVar5;
  uint uVar6;
  uint uVar7;
  Status SVar8;
  GdiException *pExceptionObject;
  Image *in_ECX;
  int *unaff_EDI;
  GdiException local_88 [2];
  GdiException aGStack_86 [14];
  GdiException local_78 [16];
  GdiException local_68 [16];
  GdiException local_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  Unit local_40;
  Image *local_3c;
  undefined4 local_2c;
  Bitmap *local_28;
  Image *local_24;
  Unit local_20;
  Image *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  Image *local_8;
  
  puStack_c = &DAT_100946f6;
  local_10 = ExceptionList;
  piVar3 = (int *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = local_88 + -0x10;
  ExceptionList = &local_10;
  local_8 = (Image *)0x0;
  local_24 = in_ECX;
  local_20 = Gdiplus::Image::GetWidth(in_ECX);
  local_1c[0] = (Image *)Gdiplus::Image::GetHeight(in_ECX);
  GdipUtil::ScaleAspect(0,(int)&local_20,SUB41(local_1c,0),piVar3,unaff_EDI);
  local_28 = (Bitmap *)GdipAlloc(0x10);
  pIVar2 = local_1c[0];
  if (local_28 == (Bitmap *)0x0) {
    pIVar4 = (Image *)0x0;
  }
  else {
    pIVar4 = (Image *)Gdiplus::Bitmap::Bitmap(local_28,local_20,(int)local_1c[0],0xe200b);
  }
  local_8._0_1_ = 1;
  local_1c[0] = pIVar4;
  if (pIVar4 == (Image *)0x0) {
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)local_1c);
    ExceptionList = local_10;
    return (Bitmap *)0x0;
  }
  iVar1 = *(int *)&pIVar4->field_0x8;
  *(undefined4 *)&pIVar4->field_0x8 = 0;
  if (iVar1 == 0) {
    Gdiplus::Graphics::Graphics((Graphics *)&local_2c,pIVar4);
    pBVar5 = local_28;
    local_8._0_1_ = 2;
    local_28 = (Bitmap *)0x0;
    if (pBVar5 == (Bitmap *)0x0) {
      pBVar5 = (Bitmap *)GdipSetInterpolationMode(local_2c,7);
      if (pBVar5 == (Bitmap *)0x0) {
        uVar6 = Gdiplus::Image::GetHeight(in_ECX);
        uVar7 = Gdiplus::Image::GetWidth(local_24);
        local_40 = local_20;
        local_48 = 0;
        local_44 = 0;
        local_3c = pIVar2;
        SVar8 = Gdiplus::Graphics::DrawImage
                          ((Graphics *)&local_2c,local_24,(Rect *)&local_48,0,0,uVar7,uVar6,local_20
                           ,(ImageAttributes *)0x0,(_func_int_void_ptr *)local_20,(void *)local_20);
        if (SVar8 == 0) {
          local_1c[0] = (Image *)0x0;
          GdipDeleteGraphics(local_2c);
          Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)local_1c);
          ExceptionList = local_10;
          return (Bitmap *)pIVar4;
        }
        Base::GdiException::GdiException(local_88,SVar8);
        pExceptionObject = local_88;
      }
      else {
        local_28 = pBVar5;
        Base::GdiException::GdiException(local_78,(int)pBVar5);
        pExceptionObject = local_78;
      }
    }
    else {
      Base::GdiException::GdiException(local_68,(int)pBVar5);
      pExceptionObject = local_68;
    }
  }
  else {
    Base::GdiException::GdiException(local_58,iVar1);
    pExceptionObject = local_58;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

