// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil
#include "../compat.h"

// ==========================================================================
// GdipUtil::GetSysGdiplusColor
// Address: 100423f1   Size: 47 bytes
// Mangled: ?GetSysGdiplusColor@GdipUtil@@YGKHE@Z
// ==========================================================================
/* unsigned long __stdcall GdipUtil_GetSysGdiplusColor(int,unsigned char) */

ulong GdipUtil_GetSysGdiplusColor(int param_1,uchar param_2)

{
  DWORD DVar1;
  int in_ECX;
  byte in_DL;
  
  DVar1 = GetSysColor(in_ECX);
  return DVar1 >> 0x10 & 0xff |
         (((uint)in_DL << 8 | DVar1 & 0xff) << 8 | (DVar1 & 0xffff) >> 8) << 8;
}

// ==========================================================================
// GdipUtil::GetFontHeightHelper
// Address: 1006ede6   Size: 93 bytes
// Mangled: ?GetFontHeightHelper@GdipUtil@@YGIPBVFont@Gdiplus@@PBVGraphics@3@@Z
// ==========================================================================
/* unsigned int __stdcall GdipUtil_GetFontHeightHelper(class Gdiplus::Font const *,class
   Gdiplus::Graphics const *) */

uint GdipUtil_GetFontHeightHelper(Font *param_1,Graphics *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  undefined4 *in_EDX;
  longlong lVar4;
  undefined4 *local_8;
  
  if (in_ECX == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    if (in_EDX == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *in_EDX;
    }
    local_8 = in_ECX;
    iVar2 = GdipGetFontHeight(*in_ECX,uVar1,&local_8);
    if (iVar2 != 0) {
      in_ECX[1] = iVar2;
    }
  }
  lVar4 = __ftol3();
  uVar3 = 0;
  if (0.0 < (float)(intptr_t)local_8) {
    uVar3 = (uint)lVar4;
  }
  return uVar3;
}

// ==========================================================================
// GdipUtil::HrReadOnlyStreamFromResource
// Address: 1007398b   Size: 220 bytes
// Mangled: ?HrReadOnlyStreamFromResource@GdipUtil@@YGJPAUHINSTANCE__@@PBG1PAPAUIStream@@@Z
// ==========================================================================
/* long __stdcall GdipUtil_HrReadOnlyStreamFromResource(struct HINSTANCE__ *,unsigned short const
   *,unsigned short const *,struct IStream * *) */

long GdipUtil_HrReadOnlyStreamFromResource
               (HINSTANCE__ *param_1,ushort *param_2,ushort *param_3,IStream **param_4)

{
  code *pcVar1;
  uint uVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar3;
  DWORD DVar4;
  long lVar5;
  HMODULE in_ECX;
  undefined4 *puVar6;
  LPCWSTR in_EDX;
  int iVar7;
  CReadOnlyStreamOnStaticMemory **unaff_EDI;
  undefined1 auStackY_b4 [128];
  undefined4 *puVar8;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100822a6;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStackY_b4 + 0xb0);
  local_14 = auStackY_b4 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  hResInfo = FindResourceW(in_ECX,in_EDX,L"PNG");
  if ((((hResInfo == (HRSRC)0x0) ||
       (hResData = LoadResource(in_ECX,hResInfo), hResData == (HGLOBAL)0x0)) ||
      (pvVar3 = LockResource(hResData), pvVar3 == (LPVOID)0x0)) ||
     (DVar4 = SizeofResource(in_ECX,hResInfo), DVar4 == 0)) {
    ExceptionList = local_10;
    return -0x7fffbffb;
  }
  local_18 = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  lVar5 = CReadOnlyStreamOnStaticMemory_HrCreate(&local_18,uVar2,unaff_EDI);
  if (lVar5 < 0) {
    iVar7 = -0x7fffbffb;
  }
  else {
    puVar6 = (undefined4 *)(local_18 + 8);
    puVar8 = &_IID_IStream;
    pcVar1 = *(code **)*puVar6;
    __empty_global_delete();
    iVar7 = (*pcVar1)(puVar6,puVar8,param_2);
    if (-1 < iVar7) {
      Base__PtrRef_CReadOnlyStreamOnStaticMemory__dtor_PtrRef_CReadOnlyStreamOnStaticMemory
                ((PtrRef_CReadOnlyStreamOnStaticMemory *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
  Base__PtrRef_CReadOnlyStreamOnStaticMemory__dtor_PtrRef_CReadOnlyStreamOnStaticMemory
            ((PtrRef_CReadOnlyStreamOnStaticMemory *)&local_18);
  ExceptionList = local_10;
  return iVar7;
}

// ==========================================================================
// GdipUtil::GdiplusBitmapFromResourceEx
// Address: 10073a73   Size: 55 bytes
// Mangled: ?GdiplusBitmapFromResourceEx@GdipUtil@@YGPAVBitmap@Gdiplus@@PAUHINSTANCE__@@PBG1@Z
// ==========================================================================
/* class Gdiplus::Bitmap * __stdcall GdipUtil_GdiplusBitmapFromResourceEx(struct HINSTANCE__
   *,unsigned short const *,unsigned short const *) */

Bitmap * GdipUtil_GdiplusBitmapFromResourceEx(HINSTANCE__ *param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  Bitmap *pBVar2;
  HINSTANCE__ *in_ECX;
  IStream *unaff_ESI;
  Bitmap *pBVar3;
  ushort auStackY_114 [128];
  bool bVar4;
  
  bVar4 = false;
  lVar1 = HrReadOnlyStreamFromResource
                    (in_ECX,auStackY_114 + 0x86,(ushort *)unaff_ESI,(IStream **)0x0);
  pBVar3 = (Bitmap *)0x0;
  if (-1 < lVar1) {
    pBVar2 = TrySafeBitmapFromStream(unaff_ESI,bVar4);
    if (pBVar2 != (Bitmap *)0x0) {
      pBVar3 = pBVar2;
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)(auStackY_114 + 0x86));
  return pBVar3;
}

// ==========================================================================
// GdipUtil::TrySafeBitmapFromStream
// Address: 10073ab0   Size: 190 bytes
// Mangled: ?TrySafeBitmapFromStream@GdipUtil@@YGPAVBitmap@Gdiplus@@PAUIStream@@_N@Z
// ==========================================================================
/* class Gdiplus::Bitmap * __stdcall GdipUtil_TrySafeBitmapFromStream(struct IStream *,bool) */

Bitmap * GdipUtil_TrySafeBitmapFromStream(IStream *param_1,bool param_2)

{
  int iVar1;
  Image *self;
  Bitmap *pBVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_ECX;
  long lVar5;
  uint uStack_38;
  undefined4 local_1c;
  Image *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100822d6;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_18 = (Image *)0x0;
  local_8 = 1;
  pBVar2 = (Bitmap *)GdipAlloc(0x10);
  if (pBVar2 == (Bitmap *)0x0) {
    pBVar2 = (Bitmap *)0x0;
  }
  else {
    pBVar2->vftable = (Bitmap_vtbl *)&GhidraStatic_Gdiplus_GhidraVftable_Bitmap;
    local_1c = 0;
    uVar3 = GdipCreateBitmapFromStream(in_ECX,&local_1c);
    *(undefined4 *)&pBVar2->field_0x8 = uVar3;
    *(undefined4 *)&pBVar2->field_0x14 = local_1c;
  }
  Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_18,pBVar2);
  self = local_18;
  if (local_18 == (Image *)0x0) {
    lVar5 = -0x7ff8fff2;
  }
  else {
    iVar1 = *(int *)&local_18->field_0x8;
    *(undefined4 *)&local_18->field_0x8 = 0;
    if (iVar1 == 0) {
      uVar4 = Gdiplus_Image_GetWidth(local_18);
      if ((uVar4 != 0) && (uVar4 = Gdiplus_Image_GetHeight(self), uVar4 != 0)) goto LAB_10073b63;
      lVar5 = -0x7fffbffb;
    }
    else {
      lVar5 = Base__GdiplusStatusToHresult(iVar1);
      if (-1 < lVar5) {
LAB_10073b63:
        pBVar2 = (Bitmap *)FUN_10073b98();
        return pBVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// GdipUtil::MeasureStringHelper
// Address: 10073f41   Size: 293 bytes
// Mangled: ?MeasureStringHelper@GdipUtil@@YG?AW4Status@Gdiplus@@ABVGraphics@3@PBVFont@3@PBGHAAUtagSIZE@@PBVStringFormat@3@PBU6@PAH6@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* enum Gdiplus::Status __stdcall GdipUtil_MeasureStringHelper(class Gdiplus::Graphics const
   &,class Gdiplus::Font const *,unsigned short const *,int,struct tagSIZE &,class
   Gdiplus::StringFormat const *,struct tagSIZE const *,int *,int *) */

Status GdipUtil_MeasureStringHelper
                 (Graphics *param_1,Font *param_2,ushort *param_3,int param_4,tagSIZE *param_5,
                 StringFormat *param_6,tagSIZE *param_7,int *param_8,int *param_9)

{
  undefined4 uVar1;
  Status SVar2;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  float10 fVar3;
  float fVar4;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  undefined4 *local_c;
  
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (in_EDX == (undefined4 *)0x0) {
    SVar2 = 2;
  }
  else {
    if ((param_1 != (Graphics *)0x0) && (*(short *)param_1 != 0)) {
      local_c = in_ECX;
      GhidraSub(&(local_18), 4, 4) = in_EDX;
      if (param_4 == 0) {
        param_4 = (int)&DAT_10090b74;
        _DAT_10090b78 = GdipStringFormatGetGenericTypographic();
      }
      local_1c = 0.0;
      local_20 = 0.0;
      local_24 = 0;
      local_28 = 0;
      if (param_5 != (tagSIZE *)0x0) {
        local_20 = (float)*(int *)param_5;
        local_1c = (float)*(int *)(param_5 + 4);
      }
      local_2c = 0.0;
      local_30 = 0.0;
      local_34 = 0;
      local_38 = 0;
      if ((undefined4 *)param_4 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_4;
      }
      SVar2 = GdipMeasureString(*local_c,param_1,0xffffffff,*GhidraSub(&(local_18), 4, 4),&local_28,uVar1,
                                &local_38,0,0);
      if (SVar2 != 0) {
        local_c[1] = SVar2;
        return SVar2;
      }
      fVar4 = local_30;
      if (local_30 <= 0.0) {
        fVar4 = 0.0;
      }
      local_18 = (double)fVar4;
      fVar3 = (float10)ceil();
      *(int *)param_3 = (int)fVar3;
      if (0.0 < local_2c) {
        *(int *)(param_3 + 2) = (int)(local_2c + 1.0);
      }
    }
    SVar2 = 0;
  }
  return SVar2;
}

// ==========================================================================
// GdipUtil::DrawFocusRect
// Address: 100745d3   Size: 157 bytes
// Mangled: ?DrawFocusRect@GdipUtil@@YGXAAVGraphics@Gdiplus@@ABVRect@3@KK@Z
// ==========================================================================
/* void __stdcall GdipUtil_DrawFocusRect(class Gdiplus::Graphics &,class Gdiplus::Rect const
   &,unsigned long,unsigned long) */

void GdipUtil_DrawFocusRect(Graphics *param_1,Rect *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  HatchBrush local_20;
  int local_10;
  Graphics *local_c;
  Rect *local_8;
  
  local_8 = param_2;
  local_c = param_1;
  Gdiplus_HatchBrush_HatchBrush(&local_20,(HatchStyle)(intptr_t)in_ECX,(Color *)&local_c,(Color *)&local_8);
  GhidraSub(&(local_20.field_0x8), 4, 4) = 0;
  iVar1 = GdipCreatePen2(GhidraSub(&(local_20), 4, 4),0x3f800000,0,(undefined1 *)((int)&local_20.field_0x8 + 4));
  local_10 = 0;
  if (iVar1 == 0) {
    iVar1 = GdipSetPenMode(GhidraSub(&(local_20.field_0x8), 4, 4),1);
    if (iVar1 != 0) {
      local_10 = iVar1;
    }
    iVar1 = GdipDrawRectangleI(*in_ECX,GhidraSub(&(local_20.field_0x8), 4, 4),*in_EDX,in_EDX[1],in_EDX[2] + -1,
                               in_EDX[3] + -1);
    if (iVar1 != 0) {
      in_ECX[1] = iVar1;
    }
  }
  GdipDeletePen(GhidraSub(&(local_20.field_0x8), 4, 4));
  GdipDeleteBrush(GhidraSub(&(local_20), 4, 4));
  return;
}

// ==========================================================================
// GdipUtil::CenterInRect
// Address: 100746bd   Size: 90 bytes
// Mangled: ?CenterInRect@GdipUtil@@YGXABUtagRECT@@HHAAU2@@Z
// ==========================================================================
/* void __stdcall GdipUtil_CenterInRect(struct tagRECT const &,int,int,struct tagRECT &) */

void GdipUtil_CenterInRect(tagRECT *param_1,int param_2,int param_3,tagRECT *param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int in_EDX;
  
  iVar3 = in_ECX[3];
  iVar2 = in_ECX[1];
  iVar1 = ((in_ECX[2] - *in_ECX) - in_EDX) / 2 + *in_ECX;
  *(int *)param_2 = iVar1;
  iVar3 = in_ECX[1] + ((iVar3 - iVar2) - (int)param_1) / 2;
  *(int *)(param_2 + 4) = iVar3;
  *(int *)(param_2 + 8) = in_EDX + iVar1;
  *(int *)(param_2 + 0xc) = (int)&param_1->left + iVar3;
  return;
}

// ==========================================================================
// GdipUtil::GetGrayscaleValue
// Address: 1007471d   Size: 48 bytes
// Mangled: ?GetGrayscaleValue@GdipUtil@@YGEK@Z
// ==========================================================================
/* unsigned char __stdcall GdipUtil_GetGrayscaleValue(unsigned long) */

uchar GdipUtil_GetGrayscaleValue(ulong param_1)

{
  uint in_ECX;
  
  return (uchar)(((in_ECX >> 8 & 0xff) * 0x24b + (in_ECX >> 0x10 & 0xff) * 299 +
                 (in_ECX & 0xff) * 0x72) / 1000);
}

// ==========================================================================
// GdipUtil::ClearBits
// Address: 10074753   Size: 101 bytes
// Mangled: ?ClearBits@GdipUtil@@YG?AW4Status@Gdiplus@@AAVBitmap@3@ABVRect@3@@Z
// ==========================================================================
/* enum Gdiplus::Status __stdcall GdipUtil_ClearBits(class Gdiplus::Bitmap &,class Gdiplus::Rect
   const &) */

Status GdipUtil_ClearBits(Bitmap *param_1,Rect *param_2)

{
  Status SVar1;
  undefined4 *puVar2;
  Bitmap *in_ECX;
  SmartLockBits *self;
  int iVar3;
  Rect *in_EDX;
  int iVar4;
  int iVar5;
  SmartLockBits local_24;
  
  SmartLockBits__SmartLockBits(&local_24,in_ECX);
  SVar1 = SmartLockBits__Lock(self,in_EDX,2,0xe200b);
  if (SVar1 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(in_EDX + 0xc)) {
      iVar5 = *(int *)(in_EDX + 8);
      do {
        iVar4 = 0;
        puVar2 = (undefined4 *)(GhidraSub(&(local_24.field_0x8), 4, 4) * iVar3 + GhidraSub(&(local_24.field_0x10), 4, 4));
        if (0 < iVar5) {
          do {
            *puVar2 = 0;
            iVar4 = iVar4 + 1;
            iVar5 = *(int *)(in_EDX + 8);
            puVar2 = puVar2 + 1;
          } while (iVar4 < iVar5);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_EDX + 0xc));
    }
    SVar1 = 0;
  }
  SmartLockBits__Unlock(&local_24);
  return SVar1;
}


