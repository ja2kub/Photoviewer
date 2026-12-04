// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoSprocketRenderer
#include "../compat.h"

// ==========================================================================
// VideoSprocketRenderer
// Address: 10071b8d   Size: 139 bytes
// Mangled: ??0VideoSprocketRenderer@@QAE@PBHH@Z
// ==========================================================================
/* public: __thiscall VideoSprocketRenderer_VideoSprocketRenderer(int const *,int) */

VideoSprocketRenderer * __thiscall__VideoSprocketRenderer_VideoSprocketRenderer(VideoSprocketRenderer *self,int *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  ItemData *pIVar3;
  VideoSprocketRenderer *pVVar4;
  uint uVar5;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar5 = 0;
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  bVar2 = ATL__CAtlArray_int_ATL_CElementTraits_int__GrowBuffer
                    ((CAtlArray_int_ATL_CElementTraits_int *)self,(uint)self);
  if (bVar2) {
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EDI);
    *(undefined4 *)(self->pad_0x0 + 4) = 4;
    do {
      if (*(uint *)(self->pad_0x0 + 4) <= uVar5) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        pVVar4 = (VideoSprocketRenderer *)(*pcVar1)();
        return pVVar4;
      }
      *(undefined4 *)(*(int *)self->pad_0x0 + uVar5 * 4) = (&DAT_1000c0c8)[uVar5];
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 4);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// VideoSprocketRenderer__Render
// Address: 10071c23   Size: 506 bytes
// Mangled: ?Render@VideoSprocketRenderer@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall VideoSprocketRenderer_Render(class Bitmap *) */

void __thiscall VideoSprocketRenderer_Render(VideoSprocketRenderer *self,Bitmap *param_1)

{
  BitmapData *pBVar1;
  Bitmap *pBVar2;
  uint uVar3;
  uint uVar4;
  VideoSprocketRenderer *pVVar5;
  int iVar6;
  Status SVar7;
  GdiException *pExceptionObject;
  SmartLockBits *this_00;
  BitmapData *extraout_ECX;
  IBilinearFilterInterrupt *unaff_EDI;
  undefined1 auStackY_16c [128];
  GdiException local_c0 [16];
  GdiException local_b0 [16];
  GdiException local_a0 [16];
  GdiException local_90 [16];
  GdiException local_80 [16];
  GdiException local_70 [16];
  Image *local_60 [8];
  Bitmap *local_40;
  Image *local_3c [8];
  VideoSprocketRenderer *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  VideoSprocketRenderer *local_8;
  
  puStack_c = &DAT_10094630;
  local_10 = ExceptionList;
  pBVar1 = (BitmapData *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = auStackY_16c + 0x8c;
  ExceptionList = &local_10;
  local_8 = (VideoSprocketRenderer *)0x0;
  local_1c[0] = self;
  LoadResources(self);
  pBVar2 = (Bitmap *)GdipAlloc(0x10);
  local_40 = pBVar2;
  if (pBVar2 == (Bitmap *)0x0) {
    pVVar5 = (VideoSprocketRenderer *)0x0;
  }
  else {
    uVar3 = Gdiplus_Image_GetHeight((Image *)param_1);
    uVar4 = Gdiplus_Image_GetWidth((Image *)param_1);
    pVVar5 = (VideoSprocketRenderer *)Gdiplus_Bitmap_Bitmap(pBVar2,uVar4,uVar3,0xe200b);
    self = local_1c[0];
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  local_1c[0] = pVVar5;
  if (pVVar5 == (VideoSprocketRenderer *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  iVar6 = *(int *)&pVVar5->field_0x8;
  *(undefined4 *)&pVVar5->field_0x8 = 0;
  if (iVar6 == 0) {
    GdipUtil_SmartLockBits_SmartLockBits((SmartLockBits *)local_60,(Bitmap *)pVVar5);
    GhidraSub(&(local_8), 0, 1) = 2;
    iVar6 = Gdiplus_Image_GetPixelFormat(local_60[0]);
    SVar7 = GdipUtil_SmartLockBits_LockWholeBitmap((SmartLockBits *)local_60,2,iVar6);
    if (SVar7 == 0) {
      pBVar2 = GetClosestAspectRatioMatch(self, param_1);
      if (pBVar2 == (Bitmap *)0x0) {
LAB_10071d05:
        GdipUtil_SmartLockBits_Unlock((SmartLockBits *)local_60);
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)local_1c);
        ExceptionList = local_10;
        return;
      }
      GdipUtil_SmartLockBits_SmartLockBits((SmartLockBits *)local_3c,pBVar2);
      GhidraSub(&(local_8), 0, 1) = 3;
      SVar7 = GdipUtil_SmartLockBits_LockWholeBitmap(this_00,1,0xe200b);
      if (SVar7 == 0) {
        SVar7 = GdipUtil_BilinearFilter(extraout_ECX,pBVar1,unaff_EDI);
        if (SVar7 == 0) {
          GdipUtil_SmartLockBits_Unlock((SmartLockBits *)local_3c);
          GdipUtil_SmartLockBits_SmartLockBits((SmartLockBits *)local_3c,param_1);
          GhidraSub(&(local_8), 0, 1) = 4;
          iVar6 = Gdiplus_Image_GetPixelFormat(local_3c[0]);
          SVar7 = GdipUtil_SmartLockBits_LockWholeBitmap((SmartLockBits *)local_3c,2,iVar6);
          if (SVar7 == 0) {
            SVar7 = GdipUtil_OverlayBitmap(pBVar1,(BitmapData *)unaff_EDI);
            if (SVar7 == 0) {
              GdipUtil_SmartLockBits_Unlock((SmartLockBits *)local_3c);
              goto LAB_10071d05;
            }
            Base_GdiException_GdiException(local_c0,SVar7);
            pExceptionObject = local_c0;
          }
          else {
            Base_GdiException_GdiException(local_b0,SVar7);
            pExceptionObject = local_b0;
          }
        }
        else {
          Base_GdiException_GdiException(local_a0,SVar7);
          pExceptionObject = local_a0;
        }
      }
      else {
        Base_GdiException_GdiException(local_90,SVar7);
        pExceptionObject = local_90;
      }
    }
    else {
      Base_GdiException_GdiException(local_80,SVar7);
      pExceptionObject = local_80;
    }
  }
  else {
    Base_GdiException_GdiException(local_70,iVar6);
    pExceptionObject = local_70;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// LoadResources
// Address: 10071e36   Size: 140 bytes
// Mangled: ?LoadResources@VideoSprocketRenderer@@AAEXXZ
// ==========================================================================
/* private: void __thiscall VideoSprocketRenderer_LoadResources(void) */

void __thiscall VideoSprocketRenderer_LoadResources(VideoSprocketRenderer *self)

{
  undefined8 *this_00;
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  PhysicalID *pPVar4;
  Bitmap *pBVar5;
  ushort *unaff_ESI;
  uint uVar6;
  ushort *unaff_EDI;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  this_00 = &self->field_0x10;
  if ((*(uint *)((int)&self->field_0x10 + 4) != uVar1) &&
     (bVar3 = ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__SetCount((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)this_00,uVar1,(int)self), !bVar3)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)this_00,uVar6);
      if (*(int *)pPVar4 == 0) {
        pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                               *)this_00,uVar6);
        if (*(uint *)(self->pad_0x0 + 4) <= uVar6) {
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pBVar5 = GdipUtil_GdiplusBitmapFromResourceEx
                           (*(HINSTANCE__ **)(*(int *)self->pad_0x0 + uVar6 * 4),unaff_EDI,unaff_ESI
                           );
        Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)pPVar4,pBVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return;
}

// ==========================================================================
// GetClosestAspectRatioMatch
// Address: 10071eee   Size: 177 bytes
// Mangled: ?GetClosestAspectRatioMatch@VideoSprocketRenderer@@ABEPAVBitmap@Gdiplus@@PAV23@@Z
// ==========================================================================
/* private: class Bitmap * __thiscall
   VideoSprocketRenderer_GetClosestAspectRatioMatch(class Bitmap *)const  */

Bitmap * __thiscall__VideoSprocketRenderer_GetClosestAspectRatioMatch(VideoSprocketRenderer *self,Bitmap *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  Bitmap *pBVar7;
  uint uVar8;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = GetAspectRatio((Image *)param_1);
  pBVar7 = (Bitmap *)0x0;
  uVar1 = *(uint *)((int)&self->field_0x10 + 4);
  uVar8 = 0;
  local_18 = 0x7fffffff;
  if (uVar1 != 0) {
    do {
      if (*(uint *)((int)&self->field_0x10 + 4) <= uVar8) {
LAB_10071f93:
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        pBVar7 = (Bitmap *)(*pcVar2)();
        return pBVar7;
      }
      uVar4 = GetAspectRatio(*(Image **)(*(int *)&self->field_0x10 + uVar8 * 4));
      uVar5 = (int)(uVar4 - uVar3) >> 0x1f;
      uVar6 = (int)(local_18 - uVar3) >> 0x1f;
      if ((int)((uVar4 - uVar3 ^ uVar5) - uVar5) < (int)((local_18 - uVar3 ^ uVar6) - uVar6)) {
        if (*(uint *)((int)&self->field_0x10 + 4) <= uVar8) goto LAB_10071f93;
        pBVar7 = *(Bitmap **)(*(int *)&self->field_0x10 + uVar8 * 4);
        local_18 = uVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  ExceptionList = local_10;
  return pBVar7;
}

