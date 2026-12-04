// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil
#include "../compat.h"

// ==========================================================================
// GdipUtil__GetSysGdiplusColor
// Address: 100499ee   Size: 47 bytes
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
// GdipUtil__CreateBitmap
// Address: 100687e9   Size: 129 bytes
// Mangled: ?CreateBitmap@GdipUtil@@YGPAVBitmap@Gdiplus@@III@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class Bitmap * __stdcall GdipUtil_CreateBitmap(unsigned int,unsigned int,unsigned int)
    */

Bitmap * GdipUtil_CreateBitmap(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  Bitmap *pBVar2;
  GdiException local_28 [16];
  Bitmap *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x100687f5;
  local_18[0] = (Bitmap *)GdipAlloc(0x10);
  if (local_18[0] == (Bitmap *)0x0) {
    pBVar2 = (Bitmap *)0x0;
  }
  else {
    pBVar2 = (Bitmap *)Gdiplus_Bitmap_Bitmap(local_18[0],0xaa,0x78,0xe200b);
  }
  local_8 = 0;
  local_18[0] = pBVar2;
  if (pBVar2 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  iVar1 = *(int *)&pBVar2->field_0x8;
  *(undefined4 *)&pBVar2->field_0x8 = 0;
  if (iVar1 != 0) {
    Base_GdiException_GdiException(local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_18[0] = (Bitmap *)0x0;
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)local_18);
  return pBVar2;
}

// ==========================================================================
// GdipUtil__CloneBitmap
// Address: 10068871   Size: 138 bytes
// Mangled: ?CloneBitmap@GdipUtil@@YGPAVBitmap@Gdiplus@@PAV23@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class Bitmap * __stdcall GdipUtil_CloneBitmap(class Bitmap *) */

Bitmap * GdipUtil_CloneBitmap(Bitmap *param_1)

{
  uint uVar1;
  uint uVar2;
  Bitmap *pBVar3;
  int iVar4;
  Image *in_ECX;
  int extraout_ECX;
  long lVar5;
  GdiException local_24 [16];
  Bitmap *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1006887d;
  if (in_ECX == (Image *)0x0) {
    lVar5 = -0x7ff8ffa9;
LAB_10068888:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar5);
  }
  uVar1 = Gdiplus_Image_GetWidth(in_ECX);
  uVar2 = Gdiplus_Image_GetHeight(in_ECX);
  pBVar3 = Gdiplus_Bitmap_Clone((Bitmap *)in_ECX,extraout_ECX,extraout_ECX,uVar1,uVar2,0);
  local_8 = 0;
  iVar4 = *(int *)&in_ECX->field_0x8;
  *(undefined4 *)&in_ECX->field_0x8 = 0;
  if (iVar4 == 0) {
    if (pBVar3 == (Bitmap *)0x0) {
      lVar5 = -0x7ff8fff2;
      local_14[0] = (Bitmap *)0x0;
      goto LAB_10068888;
    }
    iVar4 = *(int *)&pBVar3->field_0x8;
    *(undefined4 *)&pBVar3->field_0x8 = 0;
    if (iVar4 == 0) {
      local_14[0] = (Bitmap *)0x0;
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)local_14);
      return pBVar3;
    }
  }
  local_14[0] = pBVar3;
  Base_GdiException_GdiException(local_24,iVar4);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_24,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// ClearBits
// Address: 10068902   Size: 101 bytes
// Mangled: ?ClearBits@GdipUtil@@YG?AW4Status@Gdiplus@@AAVBitmap@3@ABVRect@3@@Z
// ==========================================================================
/* enum Status __stdcall GdipUtil_ClearBits(class Bitmap &,class Rect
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
        puVar2 = (undefined4 *)(GhidraSub(&(local_24), 12, 4) * iVar3 + GhidraSub(&(local_24), 20, 4));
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

// ==========================================================================
// GdipUtil__ScrollBitmap
// Address: 1006896d   Size: 276 bytes
// Mangled: ?ScrollBitmap@GdipUtil@@YG?AW4Status@Gdiplus@@AAVBitmap@3@HH@Z
// ==========================================================================
/* enum Status __stdcall GdipUtil_ScrollBitmap(class Bitmap &,int,int) */

Status GdipUtil_ScrollBitmap(Bitmap *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  Status SVar3;
  Image *in_ECX;
  int iVar4;
  uint in_EDX;
  int iVar5;
  int iVar6;
  int iVar7;
  SmartLockBits local_28;
  
  SmartLockBits__SmartLockBits(&local_28,(Bitmap *)in_ECX);
  uVar1 = Gdiplus_Image_GetPixelFormat(in_ECX);
  if ((uVar1 & 0x700) == 0) {
    iVar2 = Gdiplus_Image_GetPixelFormat(in_ECX);
  }
  else {
    iVar2 = 0x22009;
  }
  SVar3 = SmartLockBits__LockWholeBitmap(&local_28,3,iVar2);
  if (SVar3 == 0) {
    uVar1 = ((int)local_28.field_0x10 >> 8 & 0xf8U) >> 3;
    iVar4 = uVar1 * in_EDX;
    iVar2 = GhidraSub(&(local_28), 12, 4) * (int)param_1 + GhidraSub(&(local_28), 20, 4);
    if (-1 < (int)in_EDX) {
      iVar2 = iVar4 + iVar2;
    }
    iVar4 = GhidraSub(&(local_28), 20, 4) - iVar4;
    if (-1 < (int)in_EDX) {
      iVar4 = GhidraSub(&(local_28), 20, 4);
    }
    if ((int)param_1 < 0) {
      iVar6 = -(int)param_1;
      if ((Bitmap *)-(int)local_28.field_0x8 != param_1 && (int)local_28.field_0x8 <= iVar6) {
        GhidraSub(&(local_28), 8, 4) = iVar6;
      }
      iVar5 = 1;
      iVar7 = (int)local_28.field_0x8;
    }
    else {
      iVar5 = -1;
      iVar6 = ((int)local_28.field_0x8 - (int)param_1) + -1;
      iVar7 = -1;
      if (iVar6 < -1) {
        iVar7 = iVar6;
      }
    }
    for (; iVar6 != iVar7; iVar6 = iVar6 + iVar5) {
      memmove((void *)(iVar2 + GhidraSub(&(local_28), 12, 4) * iVar6),
              (void *)(iVar4 + GhidraSub(&(local_28), 12, 4) * iVar6),
              (GhidraSub(&(local_28), 4, 4) - ((in_EDX ^ (int)in_EDX >> 0x1f) - ((int)in_EDX >> 0x1f))) *
              uVar1);
    }
    SVar3 = 0;
  }
  SmartLockBits__Unlock(&local_28);
  return SVar3;
}

// ==========================================================================
// HrReadOnlyStreamFromResource
// Address: 10068d7c   Size: 220 bytes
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
  ItemData *pIVar6;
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
  
  puStack_c = &DAT_10093e42;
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
    pIVar6 = (ItemData *)(local_18 + 8);
    puVar8 = &_IID_IStream;
    pcVar1 = (code *)**(undefined4 **)pIVar6;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,0x10005c68);
    iVar7 = (*pcVar1)(pIVar6,puVar8,param_2);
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
// GdipUtil__GdiplusBitmapFromResourceEx
// Address: 10068e64   Size: 81 bytes
// Mangled: ?GdiplusBitmapFromResourceEx@GdipUtil@@YGPAVBitmap@Gdiplus@@PAUHINSTANCE__@@PBG1@Z
// ==========================================================================
/* class Bitmap * __stdcall GdipUtil_GdiplusBitmapFromResourceEx(struct HINSTANCE__
   *,unsigned short const *,unsigned short const *) */

Bitmap * GdipUtil_GdiplusBitmapFromResourceEx(HINSTANCE__ *param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  Bitmap *pBVar2;
  Bitmap *in_ECX;
  ushort *unaff_ESI;
  Bitmap *pBVar3;
  IStream *unaff_EDI;
  undefined4 local_8;
  
  pBVar3 = (Bitmap *)0x0;
  local_8 = in_ECX;
  lVar1 = HrReadOnlyStreamFromResource
                    ((HINSTANCE__ *)in_ECX,(ushort *)((int)register0x00000010 + -0xc),unaff_ESI,
                     (IStream **)0x0);
  if (-1 < lVar1) {
    pBVar2 = TrySafeBitmapFromStream(unaff_EDI,SUB41(unaff_ESI,0));
    if (pBVar2 == (Bitmap *)0x0) {
      local_8 = pBVar2;
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
    }
    else {
      local_8 = (Bitmap *)0x0;
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
      pBVar3 = pBVar2;
    }
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)((int)register0x00000010 + -0xc));
  return pBVar3;
}

// ==========================================================================
// TrySafeBitmapFromStream
// Address: 10068ebb   Size: 201 bytes
// Mangled: ?TrySafeBitmapFromStream@GdipUtil@@YGPAVBitmap@Gdiplus@@PAUIStream@@_N@Z
// ==========================================================================
/* class Bitmap * __stdcall GdipUtil_TrySafeBitmapFromStream(struct IStream *,bool) */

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
  
  puStack_c = &DAT_10093e72;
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
    pBVar2->vftable = (Bitmap_vtbl *)&_vftable_;
    local_1c = 0;
    uVar3 = GdipCreateBitmapFromStream(in_ECX,&local_1c);
    *(undefined4 *)&pBVar2->field_0x8 = uVar3;
    *(undefined4 *)&pBVar2->field_0x4 = local_1c;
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
      if ((uVar4 != 0) && (uVar4 = Gdiplus_Image_GetHeight(self), uVar4 != 0)) goto LAB_10068f6e;
      lVar5 = -0x7fffbffb;
    }
    else {
      lVar5 = Base__GdiplusStatusToHresult(iVar1);
      if (-1 < lVar5) {
LAB_10068f6e:
        local_18 = (Image *)0x0;
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_18);
        pBVar2 = (Bitmap *)FUN_10068f9d();
        return pBVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// GdipUtil__MeasureStringHelper
// Address: 10069336   Size: 303 bytes
// Mangled: ?MeasureStringHelper@GdipUtil@@YG?AW4Status@Gdiplus@@ABVGraphics@3@PBVFont@3@PBGHAAUtagSIZE@@PBVStringFormat@3@PBU6@PAH6@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* enum Status __stdcall GdipUtil_MeasureStringHelper(class Graphics const
   &,class Font const *,unsigned short const *,int,struct tagSIZE &,class
   StringFormat const *,struct tagSIZE const *,int *,int *) */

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
    if (((param_1 != (Graphics *)0x0) && (param_2 != (Font *)0x0)) && (*(short *)param_1 != 0)) {
      local_c = in_ECX;
      GhidraSub(&(local_18), 4, 4) = in_EDX;
      if (param_4 == 0) {
        param_4 = (int)&DAT_100a5820;
        _DAT_100a5824 = GdipStringFormatGetGenericTypographic();
      }
      local_1c = 0.0;
      local_20 = 0.0;
      local_24 = 0;
      local_28 = 0;
      if (param_5 != (tagSIZE *)0x0) {
        local_20 = (float)param_5->cx;
        local_1c = (float)param_5->cy;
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
      SVar2 = GdipMeasureString(*local_c,param_1,param_2,*GhidraSub(&(local_18), 4, 4),&local_28,uVar1,&local_38,0
                                ,0);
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
// GdipUtil__CreateVariantFont
// Address: 100694fe   Size: 270 bytes
// Mangled: ?CreateVariantFont@GdipUtil@@YGPAVFont@Gdiplus@@PBV23@NW4FontStyle@3@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class Font * __stdcall GdipUtil_CreateVariantFont(class Font const
   *,double,enum FontStyle) */

Font * GdipUtil_CreateVariantFont(Font *param_1,double param_2,FontStyle param_3)

{
  int iVar1;
  Font *pFVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  float fVar5;
  double in_XMM2_Qa;
  GdiException local_34 [8];
  double local_2c;
  undefined4 local_20;
  int local_1c;
  Font *local_18;
  Font *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  local_2c = in_XMM2_Qa;
  iVar1 = GdipGetFamily(*in_ECX,&local_20);
  if (iVar1 == 0) {
    pFVar2 = (Font *)GdipAlloc(8);
    local_18 = pFVar2;
    if (pFVar2 == (Font *)0x0) {
      pFVar2 = (Font *)0x0;
    }
    else {
      iVar1 = GdipGetFontUnit(*in_ECX,&local_18);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
      }
      iVar1 = GdipGetFontStyle(*in_ECX,local_14);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
      }
      uVar4 = (uint)local_14[0] ^ 4;
      iVar1 = GdipGetFontSize(*in_ECX,local_14);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
      }
      fVar5 = (float)(intptr_t)local_2c * (float)(intptr_t)local_14[0];
      local_14[0] = (Font *)0x0;
      uVar3 = GdipCreateFont(local_20,fVar5,uVar4,local_18,local_14);
      *(undefined4 *)(pFVar2 + 4) = uVar3;
      *(Font **)pFVar2 = local_14[0];
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    local_14[0] = pFVar2;
    if (pFVar2 == (Font *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar1 = *(int *)(pFVar2 + 4);
    if (iVar1 == 0) {
      local_14[0] = (Font *)0x0;
      Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)local_14);
      GdipDeleteFontFamily(local_20);
      return pFVar2;
    }
  }
  else {
    in_ECX[1] = iVar1;
    local_1c = iVar1;
  }
  Base_GdiException_GdiException(local_34,iVar1);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_34,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// GdipUtil__GetHFONTFromGdiplusFont
// Address: 10069613   Size: 115 bytes
// Mangled: ?GetHFONTFromGdiplusFont@GdipUtil@@YGPAUHFONT__@@ABVFont@Gdiplus@@@Z
// ==========================================================================
/* struct HFONT__ * __stdcall GdipUtil_GetHFONTFromGdiplusFont(class Font const &) */

HFONT__ * GdipUtil_GetHFONTFromGdiplusFont(Font *param_1)

{
  undefined4 uVar1;
  int iVar2;
  HFONT__ *pHVar3;
  undefined4 *in_ECX;
  undefined4 local_68;
  LOGFONTW local_64;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_64)[1].lfWidth;
  local_68 = 0;
  iVar2 = GdipCreateFromHWND(0,&local_68);
  uVar1 = local_68;
  if (iVar2 == 0) {
    iVar2 = GdipGetLogFontW(*in_ECX,local_68,&local_64);
    if (iVar2 == 0) {
      CreateFontIndirectW(&local_64);
    }
    else {
      in_ECX[1] = iVar2;
    }
    GdipDeleteGraphics(uVar1);
  }
  else {
    GdipDeleteGraphics(local_68);
  }
  pHVar3 = (HFONT__ *)__security_check_cookie(local_8 ^ (uint)&(&local_64)[1].lfWidth);
  return pHVar3;
}

// ==========================================================================
// ScaleAspect
// Address: 100697b8   Size: 139 bytes
// Mangled: ?ScaleAspect@GdipUtil@@YGXHH_NAAH1@Z
// ==========================================================================
/* void __stdcall GdipUtil_ScaleAspect(int,int,bool,int &,int &) */

void GdipUtil_ScaleAspect(int param_1,int param_2,bool param_3,int *param_4,int *param_5)

{
  int in_ECX;
  int in_EDX;
  undefined3 in_stack_0000000d;
  
  if ((((*(int *)param_2 < 1) || (*_param_3 < 1)) || (in_ECX < 1)) || (in_EDX < 1)) {
    *(undefined4 *)param_2 = 0;
    *_param_3 = 0;
  }
  else if ((((char)param_1 != '\0') || (in_ECX < *(int *)param_2)) || (in_EDX < *_param_3)) {
    if (*_param_3 * in_ECX < *(int *)param_2 * in_EDX) {
      *_param_3 = (*(int *)param_2 / 2 + *_param_3 * in_ECX) / *(int *)param_2;
      *(int *)param_2 = in_ECX;
      if (*_param_3 < 1) {
        *_param_3 = 1;
      }
    }
    else {
      *(int *)param_2 = (*_param_3 / 2 + *(int *)param_2 * in_EDX) / *_param_3;
      *_param_3 = in_EDX;
      if (*(int *)param_2 < 1) {
        *(undefined4 *)param_2 = 1;
      }
    }
  }
  return;
}

// ==========================================================================
// CenterInRect
// Address: 10069849   Size: 90 bytes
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
// GdipUtil__FitAspectInRect
// Address: 100698a9   Size: 54 bytes
// Mangled: ?FitAspectInRect@GdipUtil@@YGXABUtagRECT@@_NHHAAU2@@Z
// ==========================================================================
/* void __stdcall GdipUtil_FitAspectInRect(struct tagRECT const &,bool,int,int,struct tagRECT &) */

void GdipUtil_FitAspectInRect
               (tagRECT *param_1,bool param_2,int param_3,int param_4,tagRECT *param_5)

{
  int in_EDX;
  tagRECT *unaff_EBP;
  int *unaff_ESI;
  undefined3 in_stack_00000009;
  
  ScaleAspect(in_EDX,(int)&param_1,SUB41(&param_2,0),unaff_ESI,&unaff_EBP->left);
  CenterInRect(_param_2,param_3,(int)unaff_ESI,unaff_EBP);
  return;
}

// ==========================================================================
// GdipUtil__DrawFocusRect
// Address: 1006a488   Size: 157 bytes
// Mangled: ?DrawFocusRect@GdipUtil@@YGXAAVGraphics@Gdiplus@@ABVRect@3@KK@Z
// ==========================================================================
/* void __stdcall GdipUtil_DrawFocusRect(class Graphics &,class Rect const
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
  GhidraSub(&(local_20), 12, 4) = 0;
  iVar1 = GdipCreatePen2(GhidraSub(&(local_20), 4, 4),0x3f800000,0,
                         (undefined1 *)((int)&local_20.field_0x8 + 4));
  local_10 = 0;
  if (iVar1 == 0) {
    iVar1 = GdipSetPenMode(GhidraSub(&(local_20), 12, 4),1);
    if (iVar1 != 0) {
      local_10 = iVar1;
    }
    iVar1 = GdipDrawRectangleI(*in_ECX,GhidraSub(&(local_20), 12, 4),*in_EDX,in_EDX[1],in_EDX[2] + -1,
                               in_EDX[3] + -1);
    if (iVar1 != 0) {
      in_ECX[1] = iVar1;
    }
  }
  GdipDeletePen(GhidraSub(&(local_20), 12, 4));
  GdipDeleteBrush(GhidraSub(&(local_20), 4, 4));
  return;
}

// ==========================================================================
// GdipUtil__BilinearFilter
// Address: 1006a52b   Size: 336 bytes
// Mangled: ?BilinearFilter@GdipUtil@@YG?AW4Status@Gdiplus@@PAVBitmapData@3@0PAUIBilinearFilterInterrupt@1@@Z
// ==========================================================================
/* enum Status __stdcall GdipUtil_BilinearFilter(class BitmapData *,class
   BitmapData *,struct IBilinearFilterInterrupt *) */

Status GdipUtil_BilinearFilter
                 (BitmapData *param_1,BitmapData *param_2,IBilinearFilterInterrupt *param_3)

{
  uint *puVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  Status SVar6;
  int *in_ECX;
  int iVar7;
  int *in_EDX;
  IBilinearFilterInterrupt *unaff_ESI;
  uint uVar8;
  void *unaff_EDI;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  tagSIZE local_34;
  int *local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  iVar2 = *in_ECX;
  iVar7 = *in_EDX;
  puVar1 = (uint *)(in_EDX + 1);
  if (iVar2 == iVar7) {
    if (in_ECX[1] == *puVar1) {
      uVar8 = 0;
      local_28 = in_ECX;
      if (*puVar1 != 0) {
        do {
          sVar3 = local_28[2];
          sVar4 = in_EDX[2];
          sVar5 = sVar3;
          if ((int)sVar4 <= (int)sVar3) {
            sVar5 = sVar4;
          }
          memcpy((void *)(sVar4 * uVar8 + in_EDX[4]),(void *)(sVar3 * uVar8 + local_28[4]),sVar5);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *puVar1);
      }
      goto LAB_1006a66a;
    }
    iVar7 = *in_EDX;
  }
  local_40 = in_ECX[1];
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_20 = 0;
  local_34.cx = 0;
  local_34.cy = 0;
  local_38 = *puVar1;
  local_24 = (float)((double)iVar2 +
                    (double)(&__xmm_41f00000000000000000000000000000)[-(iVar2 >> 0x1f)]) /
             (float)((double)iVar7 +
                    (double)(&__xmm_41f00000000000000000000000000000)[-(iVar7 >> 0x1f)]);
  local_3c = *in_EDX;
  local_18 = (float)((double)(int)local_40 +
                    (double)(&__xmm_41f00000000000000000000000000000)[-((int)local_40 >> 0x1f)]) /
             (float)((double)(int)local_38 +
                    (double)(&__xmm_41f00000000000000000000000000000)[-((int)local_38 >> 0x1f)]);
  local_44 = iVar2;
  GdipUtilPrivate_BilinearFilter_GdipUtil_CBitmapForBilinearFilter
            ((CBitmapForBilinearFilter *)&local_44,(AffineMatrix *)&local_3c,&local_34,
             (tagSIZE *)in_EDX[2],(tagSIZE *)in_EDX[4],local_38,unaff_EDI,unaff_ESI);
LAB_1006a66a:
  SVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return SVar6;
}

// ==========================================================================
// GdipUtil__OverlayBitmap
// Address: 1006a681   Size: 392 bytes
// Mangled: ?OverlayBitmap@GdipUtil@@YG?AW4Status@Gdiplus@@PBVBitmapData@3@PAV43@@Z
// ==========================================================================
/* enum Status __stdcall GdipUtil_OverlayBitmap(class BitmapData const *,class
   BitmapData *) */

Status GdipUtil_OverlayBitmap(BitmapData *param_1,BitmapData *param_2)

{
  Status SVar1;
  uint *in_ECX;
  uint *in_EDX;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  uint *local_8;
  
  if ((((in_ECX[3] == in_EDX[3]) && (in_ECX[3] == 0xe200b)) && (uVar2 = *in_ECX, uVar2 == *in_EDX))
     && (in_ECX[1] == in_EDX[1])) {
    local_18 = 0;
    if (in_ECX[1] != 0) {
      do {
        local_14 = 0;
        local_8 = (uint *)(in_ECX[2] * local_18 + in_ECX[4]);
        puVar3 = (uint *)(in_EDX[2] * local_18 + in_EDX[4]);
        if (uVar2 != 0) {
          do {
            uVar2 = (uint)*(byte *)((int)puVar3 + 3);
            if (uVar2 == 0) {
              uVar2 = *local_8;
            }
            else {
              iVar5 = 0xff - (uint)*(byte *)((int)local_8 + 3);
              uVar4 = (uint)(byte)~(byte)((int)((0xff - uVar2) * iVar5) / 0xff);
              uVar2 = (((int)(((((uint)*(byte *)((int)puVar3 + 2) * 0xff) / uVar2) * iVar5 +
                              (uint)*(byte *)((int)local_8 + 2) * 0xff) * uVar4) / 0xfe01 & 0xffU |
                       uVar4 << 8) << 8 |
                      (int)(((((uint)*(byte *)((int)puVar3 + 1) * 0xff) / uVar2) * iVar5 +
                            (uint)*(byte *)((int)local_8 + 1) * 0xff) * uVar4) / 0xfe01 & 0xffU) <<
                      8 | (int)(((((uint)(byte)*puVar3 * 0xff) / uVar2) * iVar5 +
                                (uint)(byte)*local_8 * 0xff) * uVar4) / 0xfe01 & 0xffU;
            }
            *puVar3 = uVar2;
            local_8 = local_8 + 1;
            uVar2 = *in_ECX;
            puVar3 = puVar3 + 1;
            local_14 = local_14 + 1;
          } while (local_14 < uVar2);
        }
        local_18 = local_18 + 1;
      } while (local_18 < in_ECX[1]);
    }
    SVar1 = 0;
  }
  else {
    SVar1 = 2;
  }
  return SVar1;
}

// ==========================================================================
// TrimOverlap
// Address: 1006b340   Size: 238 bytes
// Mangled: ?TrimOverlap@GdipUtil@@YGXABVRect@Gdiplus@@PAV23@@Z
// ==========================================================================
/* void __stdcall GdipUtil_TrimOverlap(class Rect const &,class Rect *) */

void GdipUtil_TrimOverlap(Rect *param_1,Rect *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *in_ECX;
  int iVar5;
  int *in_EDX;
  int *local_c;
  
  iVar5 = *in_EDX;
  bVar1 = true;
  if ((iVar5 < *in_ECX) || (bVar2 = true, in_ECX[2] + *in_ECX <= iVar5)) {
    bVar2 = false;
  }
  if ((*in_ECX < iVar5 + in_EDX[2]) && (iVar5 + in_EDX[2] <= in_ECX[2] + *in_ECX)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar5 = in_ECX[1];
  if ((in_EDX[1] < iVar5) || (in_ECX[3] + iVar5 <= in_EDX[1])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_c = in_ECX + 3;
  if ((in_EDX[3] + in_EDX[1] <= iVar5) || (*local_c + iVar5 < in_EDX[3] + in_EDX[1])) {
    bVar1 = false;
  }
  if (bVar3) {
    if (bVar1) {
      if (bVar2) {
        if (bVar4) {
          in_EDX[2] = 0;
          in_EDX[3] = 0;
        }
        else {
          iVar5 = (in_ECX[2] - *in_EDX) + *in_ECX;
          in_EDX[2] = in_EDX[2] - iVar5;
          *in_EDX = *in_EDX + iVar5;
        }
      }
      else if (bVar4) {
        in_EDX[2] = *in_ECX - *in_EDX;
      }
    }
    else if ((bVar2) && (bVar4)) {
      iVar5 = (in_ECX[3] + in_ECX[1]) - in_EDX[1];
      in_EDX[3] = in_EDX[3] - iVar5;
      in_EDX[1] = in_EDX[1] + iVar5;
    }
  }
  else if (((bVar1) && (bVar2)) && (bVar4)) {
    in_EDX[3] = iVar5 - in_EDX[1];
  }
  return;
}

// ==========================================================================
// ApplyTwoPassBlendVector
// Address: 1006bf3d   Size: 1336 bytes
// Mangled: ?ApplyTwoPassBlendVector@GdipUtil@@YG?AW4Status@Gdiplus@@AAVBitmapData@3@PBHI@Z
// ==========================================================================
/* enum Status __stdcall GdipUtil_ApplyTwoPassBlendVector(class BitmapData &,int
   const *,unsigned int) */

Status GdipUtil_ApplyTwoPassBlendVector(BitmapData *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  BitmapData *pBVar7;
  uint uVar8;
  uint *in_ECX;
  void *pvVar9;
  uint uVar10;
  int in_EDX;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  Status SVar17;
  int local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_40;
  uint *local_3c;
  void *local_38;
  BitmapData *local_34;
  BitmapData *local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 *local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1009401e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((in_ECX[3] == 0xe200b) && (uVar1 = *in_ECX, uVar1 != 0)) && (uVar2 = in_ECX[1], uVar2 != 0))
     && (((in_ECX[4] != 0 && (in_EDX != 0)) && (param_1 != (BitmapData *)0x0)))) {
    uVar5 = uVar2;
    if ((int)uVar2 < (int)uVar1) {
      uVar5 = uVar1;
    }
    pvVar4 = BasePrivate__New(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar5 * 4),true);
    if (pvVar4 != (void *)0x0) {
      local_40 = 0;
      uVar5 = (uint)param_1 >> 1;
      iVar6 = (uVar5 - (int)param_1) + uVar1;
      if (0 < (int)uVar2) {
        do {
          local_2c = 0;
          pvVar9 = (void *)(in_ECX[2] * local_40 + in_ECX[4]);
          if (0 < (int)uVar1) {
            local_30 = param_1 + iVar6;
            local_38 = (void *)((int)pvVar9 + uVar5 * -4);
            local_3c = (uint *)((uVar5 * 4 - (int)pvVar9) + in_EDX);
            local_34 = (BitmapData *)uVar5;
            do {
              local_18 = (undefined4 *)0x0;
              pBVar7 = local_30;
              if ((int)local_2c <= iVar6) {
                pBVar7 = param_1;
              }
              uVar10 = -(uint)(local_2c < uVar5) & (uint)local_34;
              if ((int)uVar10 < (int)pBVar7) {
                local_4c = (int)pBVar7 - uVar10;
                iVar12 = 0;
                iVar13 = 0;
                iVar14 = 0;
                iVar15 = 0;
                puVar11 = (uint *)((int)local_38 + uVar10 * 4);
                do {
                  iVar16 = *(int *)((int)local_3c + (int)puVar11);
                  if (iVar16 != 0) {
                    local_18 = (undefined4 *)((int)local_18 + iVar16);
                    iVar12 = iVar12 + (*puVar11 >> 0x18) * iVar16;
                    iVar13 = iVar13 + (*puVar11 >> 0x10 & 0xff) * iVar16;
                    iVar14 = iVar14 + (*puVar11 >> 8 & 0xff) * iVar16;
                    iVar15 = iVar15 + (*puVar11 & 0xff) * iVar16;
                  }
                  puVar11 = puVar11 + 1;
                  local_4c = local_4c + -1;
                } while (local_4c != 0);
                if (local_18 == (undefined4 *)0x0) goto LAB_1006c1c7;
                uVar10 = iVar15 / (int)local_18;
                if ((int)uVar10 < 0) {
                  local_58 = 0;
                }
                else {
                  local_58 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_58 = 0xff;
                  }
                }
                uVar10 = iVar14 / (int)local_18;
                if ((int)uVar10 < 0) {
                  local_54 = 0;
                }
                else {
                  local_54 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_54 = 0xff;
                  }
                }
                uVar10 = iVar13 / (int)local_18;
                if ((int)uVar10 < 0) {
                  local_50 = 0;
                }
                else {
                  local_50 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_50 = 0xff;
                  }
                }
                uVar10 = iVar12 / (int)local_18;
                if ((int)uVar10 < 0) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    uVar8 = 0xff;
                  }
                }
                local_58 = ((uVar8 << 8 | local_50) << 8 | local_54) << 8 | local_58;
              }
              else {
LAB_1006c1c7:
                local_58 = 0xffffff;
              }
              local_3c = (uint *)((int)local_3c + -4);
              local_38 = (void *)((int)local_38 + 4);
              *(uint *)((int)pvVar4 + local_2c * 4) = local_58;
              local_2c = local_2c + 1;
              local_30 = local_30 + -1;
              local_34 = (BitmapData *)((int)local_34 - 1);
            } while ((int)local_2c < (int)uVar1);
          }
          memcpy(pvVar9,pvVar4,in_ECX[2]);
          local_40 = local_40 + 1;
        } while (local_40 < (int)uVar2);
      }
      iVar6 = (uVar5 - (int)param_1) + uVar2;
      local_60 = 0;
      if (0 < (int)uVar1) {
        do {
          local_28 = (undefined4 *)(in_ECX[4] + local_60 * 4);
          local_38 = (void *)0x0;
          if (0 < (int)uVar2) {
            local_34 = param_1 + iVar6;
            local_18 = local_28 + -(uVar5 * uVar1);
            local_30 = (BitmapData *)uVar5;
            do {
              pBVar7 = local_34;
              if ((int)local_38 <= iVar6) {
                pBVar7 = param_1;
              }
              local_50 = -(uint)(local_38 < uVar5) & (uint)local_30;
              if ((int)local_50 < (int)pBVar7) {
                iVar12 = 0;
                iVar13 = 0;
                iVar14 = 0;
                iVar15 = 0;
                iVar16 = 0;
                local_3c = local_18 + local_50 * uVar1;
                do {
                  iVar3 = *(int *)(in_EDX + local_50 * 4);
                  if (iVar3 != 0) {
                    iVar12 = iVar12 + iVar3;
                    iVar13 = iVar13 + (*local_3c >> 0x18) * iVar3;
                    iVar14 = iVar14 + (*local_3c >> 0x10 & 0xff) * iVar3;
                    iVar15 = iVar15 + (*local_3c >> 8 & 0xff) * iVar3;
                    iVar16 = iVar16 + (*local_3c & 0xff) * iVar3;
                  }
                  local_3c = local_3c + uVar1;
                  local_50 = local_50 + 1;
                } while ((int)local_50 < (int)pBVar7);
                if (iVar12 == 0) goto LAB_1006c3ff;
                uVar10 = iVar16 / iVar12;
                if ((int)uVar10 < 0) {
                  local_2c = 0;
                }
                else {
                  local_2c = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_2c = 0xff;
                  }
                }
                uVar10 = iVar15 / iVar12;
                if ((int)uVar10 < 0) {
                  local_48 = 0;
                }
                else {
                  local_48 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_48 = 0xff;
                  }
                }
                uVar10 = iVar14 / iVar12;
                if ((int)uVar10 < 0) {
                  local_4c = 0;
                }
                else {
                  local_4c = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    local_4c = 0xff;
                  }
                }
                uVar10 = iVar13 / iVar12;
                if ((int)uVar10 < 0) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = uVar10 & 0xff;
                  if (0xff < (int)uVar10) {
                    uVar8 = 0xff;
                  }
                }
                local_2c = ((uVar8 << 8 | local_4c) << 8 | local_48) << 8 | local_2c;
              }
              else {
LAB_1006c3ff:
                local_2c = 0xffffff;
              }
              *(uint *)((int)pvVar4 + (int)local_38 * 4) = local_2c;
              local_38 = (void *)((int)local_38 + 1);
              local_18 = local_18 + uVar1;
              local_34 = local_34 + -1;
              local_30 = (BitmapData *)((int)local_30 - 1);
            } while ((int)local_38 < (int)uVar2);
            iVar12 = 0;
            do {
              iVar13 = iVar12 * 4;
              iVar12 = iVar12 + 1;
              *local_28 = *(undefined4 *)((int)pvVar4 + iVar13);
              local_28 = local_28 + uVar1;
            } while (iVar12 < (int)uVar2);
          }
          local_60 = local_60 + 1;
        } while (local_60 < (int)uVar1);
      }
      BasePrivate__Delete(pvVar4);
      ExceptionList = local_10;
      return 0;
    }
    BasePrivate__Delete((void *)0x0);
    SVar17 = 3;
  }
  else {
    SVar17 = 2;
  }
  ExceptionList = local_10;
  return SVar17;
}

// ==========================================================================
// GdipUtil__MixColors
// Address: 1006c65c   Size: 74 bytes
// Mangled: ?MixColors@GdipUtil@@YGKKKK@Z
// ==========================================================================
/* unsigned long __stdcall GdipUtil_MixColors(unsigned long,unsigned long,unsigned long) */

ulong GdipUtil_MixColors(ulong param_1,ulong param_2,ulong param_3)

{
  uint in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = (in_EDX >> 8 & 0xff00ff) * (0x100 - param_1) + (in_ECX >> 8 & 0xff00ff) * param_1;
  return ((in_ECX & 0xff00ff) * param_1 + (in_EDX & 0xff00ff) * (0x100 - param_1) >> 8 ^ uVar1) &
         0xff00ff ^ uVar1;
}

// ==========================================================================
// GdipUtil__GetGrayscaleValue
// Address: 1006c6ac   Size: 48 bytes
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
// Premultiply
// Address: 1006c6e2   Size: 85 bytes
// Mangled: ?Premultiply@GdipUtil@@YGKK@Z
// ==========================================================================
/* unsigned long __stdcall GdipUtil_Premultiply(unsigned long) */

ulong GdipUtil_Premultiply(ulong param_1)

{
  uint in_ECX;
  uint uVar1;
  
  uVar1 = in_ECX >> 0x18;
  return ((in_ECX & 0xff) * uVar1) / 0xff & 0xff |
         ((((in_ECX >> 0x10 & 0xff) * uVar1) / 0xff & 0xff | uVar1 << 8) << 8 |
         ((in_ECX >> 8 & 0xff) * uVar1) / 0xff & 0xff) << 8;
}

// ==========================================================================
// GdipUtil__DrawGelcap
// Address: 10089488   Size: 124 bytes
// Mangled: ?DrawGelcap@GdipUtil@@YGXAAVGraphics@Gdiplus@@ABUtagRECT@@KKKKII@Z
// ==========================================================================
/* void __stdcall GdipUtil_DrawGelcap(class Graphics &,struct tagRECT const &,unsigned
   long,unsigned long,unsigned long,unsigned long,unsigned int,unsigned int) */

void GdipUtil_DrawGelcap
               (Graphics *param_1,tagRECT *param_2,ulong param_3,ulong param_4,ulong param_5,
               ulong param_6,uint param_7,uint param_8)

{
  Graphics *in_EDX;
  uint unaff_ESI;
  ulong unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((6 < *(int *)(in_EDX + 8) - *(int *)in_EDX) &&
     (6 < *(int *)(in_EDX + 0xc) - *(int *)(in_EDX + 4))) {
    local_c = 0;
    local_8 = GdipCreatePath(0,&local_c);
    RoundRectPath__Init((RoundRectPath *)&local_c,*(int *)in_EDX,*(int *)(in_EDX + 4),
                        *(int *)(in_EDX + 8),*(int *)(in_EDX + 0xc),3,3,3,3,3,3,3,3);
    GdipUtilPrivate_DrawGelcapInPath
              (in_EDX,(GraphicsPath *)param_1,param_2,param_3,param_4,param_6,unaff_EDI,unaff_ESI);
    GdipDeletePath(local_c);
  }
  return;
}

