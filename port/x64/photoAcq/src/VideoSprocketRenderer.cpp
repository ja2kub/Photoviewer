// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoSprocketRenderer
#include "../types.h"

// ==========================================================================
// VideoSprocketRenderer__dtor_VideoSprocketRenderer
// Address: 18003c31c   Size: 31 bytes
// Mangled: ??1VideoSprocketRenderer@@QEAA@XZ
// ==========================================================================
/* public: __cdecl VideoSprocketRenderer__dtor_VideoSprocketRenderer(void) __ptr64 */

void __thiscall VideoSprocketRenderer__dtor_VideoSprocketRenderer(VideoSprocketRenderer *self)

{
  ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
            ((CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
              *)&self->field_0x20);
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)self);
  return;
}

// ==========================================================================
// VideoSprocketRenderer__VideoSprocketRenderer
// Address: 180072acc   Size: 159 bytes
// Mangled: ??0VideoSprocketRenderer@@QEAA@PEBHH@Z
// ==========================================================================
/* public: __cdecl VideoSprocketRenderer__VideoSprocketRenderer(int const * __ptr64,int) __ptr64 */

VideoSprocketRenderer * __thiscall
VideoSprocketRenderer__VideoSprocketRenderer(VideoSprocketRenderer *self,int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  VideoSprocketRenderer *pVVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  pVVar4 = self;
  if (((ulonglong)self->field_0x10 < 4) &&
     (bVar2 = ATL__CAtlArray__int_ATL_CElementTraits_int__GrowBuffer
                        ((CAtlArray__int_ATL_CElementTraits_int *)self,(__uint64)param_1), !bVar2
     )) {
    return self;
  }
  ATL__CAtlArray__int_ATL_CElementTraits_int__CallConstructors((int *)pVVar4,(__uint64)param_1);
  self->field_0x8 = 4;
  piVar6 = &DAT_1800b1948;
  do {
    iVar1 = *piVar6;
    piVar3 = ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                       ((CAtlArray__int_ATL_CElementTraits_int *)self,(longlong)iVar5);
    *piVar3 = iVar1;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while ((longlong)piVar6 < 0x1800b1958);
  return self;
}

// ==========================================================================
// VideoSprocketRenderer__GetClosestAspectRatioMatch
// Address: 180072bdc   Size: 164 bytes
// Mangled: ?GetClosestAspectRatioMatch@VideoSprocketRenderer@@AEBAPEAVBitmap@Gdiplus@@PEAV23@@Z
// ==========================================================================
/* private: class Gdiplus__Bitmap * __ptr64 __cdecl
   VideoSprocketRenderer__GetClosestAspectRatioMatch(class Gdiplus__Bitmap * __ptr64)const __ptr64
    */

Bitmap * __thiscall
VideoSprocketRenderer__GetClosestAspectRatioMatch(VideoSprocketRenderer *self,Bitmap *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  String *pSVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  __uint64 _Var7;
  Bitmap *pBVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = GetAspectRatio((Image *)param_1);
  pBVar8 = (Bitmap *)0x0;
  iVar10 = 0x7fffffff;
  uVar1 = self->field_0x28;
  _Var7 = 0;
  if (uVar1 != 0) {
    do {
      pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                         ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                          &self->field_0x20,_Var7);
      uVar4 = GetAspectRatio(*(Image **)pSVar3);
      iVar5 = (int)uVar4 - (int)uVar2;
      iVar9 = -iVar5;
      if (iVar9 < 0) {
        iVar9 = iVar5;
      }
      iVar6 = iVar10 - (int)uVar2;
      iVar5 = -iVar6;
      if (iVar5 < 0) {
        iVar5 = iVar6;
      }
      if (iVar9 < iVar5) {
        pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                           ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                            &self->field_0x20,_Var7);
        pBVar8 = *(Bitmap **)pSVar3;
        iVar10 = (int)uVar4;
      }
      _Var7 = _Var7 + 1;
    } while (_Var7 < uVar1);
  }
  return pBVar8;
}

// ==========================================================================
// VideoSprocketRenderer__LoadResources
// Address: 180072d6c   Size: 179 bytes
// Mangled: ?LoadResources@VideoSprocketRenderer@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl VideoSprocketRenderer__LoadResources(void) __ptr64 */

void __thiscall VideoSprocketRenderer__LoadResources(VideoSprocketRenderer *self)

{
  undefined8 *this_00;
  __uint64 _Var1;
  bool bVar2;
  String *pSVar3;
  ushort *puVar4;
  Bitmap *pBVar5;
  __uint64 _Var6;
  int in_R8D;
  undefined4 in_register_00000084;
  
  _Var1 = self->field_0x8;
  this_00 = &self->field_0x20;
  if (self->field_0x28 != _Var1) {
    bVar2 = ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__SetCount((CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                        *)this_00,_Var1,in_R8D);
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
  }
  _Var6 = 0;
  if (_Var1 != 0) {
    do {
      pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                         ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)this_00,
                          _Var6);
      if (*(longlong *)pSVar3 == 0) {
        pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                           ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)this_00,
                            _Var6);
        puVar4 = (ushort *)
                 ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                           ((CAtlArray__int_ATL_CElementTraits_int *)self,_Var6);
        pBVar5 = GdipUtil__GdiplusBitmapFromResourceEx
                           (DAT_1800cebc0,(ushort *)(ulonglong)*puVar4,
                            (ushort *)CONCAT44(in_register_00000084,in_R8D));
        Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)pSVar3,pBVar5);
      }
      _Var6 = _Var6 + 1;
    } while (_Var6 < _Var1);
  }
  return;
}

// ==========================================================================
// VideoSprocketRenderer__Render
// Address: 180072e2c   Size: 664 bytes
// Mangled: ?Render@VideoSprocketRenderer@@QEAAXPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl VideoSprocketRenderer__Render(class Gdiplus__Bitmap * __ptr64) __ptr64 */

void __thiscall VideoSprocketRenderer__Render(VideoSprocketRenderer *self,Bitmap *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  Status SVar4;
  Bitmap *this_00;
  IBilinearFilterInterrupt *pIVar5;
  Ptr__UserInputStringWindow local_res18 [16];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  GdiException local_b8;
  GdiException local_a0;
  GdiException local_88;
  GdiException local_70;
  GdiException local_58;
  GdiException local_40;
  
  LoadResources(self);
  this_00 = (Bitmap *)GdipAlloc(0x18);
  if (this_00 == (Bitmap *)0x0) {
    GhidraSub((void *)&(local_res18), 0, 8) = (undefined8)0x0;
  }
  else {
    GhidraSub((void *)&(local_res18), 0, 8) = this_00;
    uVar2 = Gdiplus__Image__GetHeight((Image *)param_1);
    uVar3 = Gdiplus__Image__GetWidth((Image *)param_1);
    GhidraSub((void *)&(local_res18), 0, 8) = Gdiplus__Bitmap__Bitmap(this_00,uVar3,uVar2,0xe200b);
  }
  if ((undefined8)GhidraSub((void *)&(local_res18), 0, 8) == (undefined8)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  iVar1 = *(int *)(GhidraSub((void *)&(local_res18), 0, 8) + 0x10);
  *(undefined4 *)(GhidraSub((void *)&(local_res18), 0, 8) + 0x10) = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_b8,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_c0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_e8 = (undefined8)GhidraSub((void *)&(local_res18), 0, 8);
  SVar4 = GdipUtil__SmartLockBits__LockWholeBitmap((SmartLockBits *)local_e8,2);
  if (SVar4 != 0) {
    Base__GdiException__GdiException(&local_a0,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_118 = (undefined8)GetClosestAspectRatioMatch(self,param_1);
  if (local_118 == (undefined8)0x0) {
    GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_e8);
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow(local_res18);
  }
  else {
    local_f0 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    pIVar5 = (IBilinearFilterInterrupt *)0xe200b;
    SVar4 = GdipUtil__SmartLockBits__LockWholeBitmap((SmartLockBits *)local_118,1,0xe200b);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_88,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_88,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = GdipUtil__BilinearFilter((BitmapData *)&local_110,(BitmapData *)&local_e0,pIVar5);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_70,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_70,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_118);
    local_f0 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_118 = (undefined8)param_1;
    SVar4 = GdipUtil__SmartLockBits__LockWholeBitmap((SmartLockBits *)local_118,2);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_58,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = GdipUtil__OverlayBitmap((BitmapData *)&local_e0,(BitmapData *)&local_110);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_40,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_118);
    GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_e8);
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow(local_res18);
  }
  return;
}

