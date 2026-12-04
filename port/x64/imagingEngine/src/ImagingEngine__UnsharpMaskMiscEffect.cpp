// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UnsharpMaskMiscEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers<ImagingEngine__PixelABGR32F>
// Address: 1800ae194   Size: 455 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers__ImagingEngine_PixelABGR32F
          (UnsharpMaskMiscEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          ImageBuffer *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelARGB8 *pPVar6;
  SystemImageReader *pSVar7;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  SizeT__ImagingEngine_IntegerTypes local_res10 [8];
  SystemImageReader *local_res20;
  SystemImageReader *local_48;
  SystemImageWriter *local_40;
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res20 = (SystemImageReader *)0x0;
  local_48 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_1,&local_38,&local_res20);
  ImageBuffer__GetSystemImageReader(param_2,&local_38,&local_48);
  local_40 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_3,&local_38,&local_40);
  ImageBuffer__GetSize(param_3);
  pSVar9 = local_40;
  pSVar8 = local_48;
  pSVar7 = local_res20;
  pPVar5 = (PixelABGR32F *)local_res20->field_0x20;
  pPVar6 = (PixelARGB8 *)local_48->field_0x20;
  iVar1 = *(int *)&local_res20->field_0x18;
  iVar2 = *(int *)&local_48->field_0x18;
  iVar3 = *(int *)&local_40->field_0x18;
  iVar4 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar4 == 0) {
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                (self,(PixelARGB8 *)pPVar5,pPVar6,(PixelABGR32F *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                (self,(PixelARGB8 *)pPVar5,pPVar6,(PixelABGR32F *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
  }
  else if (iVar4 == 2) {
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F_0
                (self,(PixelABGR16 *)pPVar5,(PixelABGR16 *)pPVar6,
                 (PixelABGR32F *)local_40->field_0x20,local_res10,iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F_1
                (self,(PixelABGR16 *)pPVar5,(PixelABGR16 *)pPVar6,
                 (PixelABGR32F *)local_40->field_0x20,local_res10,iVar1,iVar2,iVar3);
    }
  }
  else {
    if (iVar4 != 3) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                (self,pPVar5,(PixelABGR32F *)pPVar6,(PixelABGR32F *)local_40->field_0x20,local_res10
                 ,iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                (self,pPVar5,(PixelABGR32F *)pPVar6,(PixelABGR32F *)local_40->field_0x20,local_res10
                 ,iVar1,iVar2,iVar3);
    }
  }
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  (*pSVar8->vftable->_o__purecall_0x10)(pSVar8);
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers<ImagingEngine__PixelARGB8>
// Address: 1800ae368   Size: 455 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers__ImagingEngine_PixelARGB8
          (UnsharpMaskMiscEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          ImageBuffer *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelARGB8 *pPVar6;
  SystemImageReader *pSVar7;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  SizeT__ImagingEngine_IntegerTypes local_res10 [8];
  SystemImageReader *local_res20;
  SystemImageReader *local_48;
  SystemImageWriter *local_40;
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res20 = (SystemImageReader *)0x0;
  local_48 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_1,&local_38,&local_res20);
  ImageBuffer__GetSystemImageReader(param_2,&local_38,&local_48);
  local_40 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_3,&local_38,&local_40);
  ImageBuffer__GetSize(param_3);
  pSVar9 = local_40;
  pSVar8 = local_48;
  pSVar7 = local_res20;
  pPVar5 = (PixelABGR32F *)local_res20->field_0x20;
  pPVar6 = (PixelARGB8 *)local_48->field_0x20;
  iVar1 = *(int *)&local_res20->field_0x18;
  iVar2 = *(int *)&local_48->field_0x18;
  iVar3 = *(int *)&local_40->field_0x18;
  iVar4 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar4 == 0) {
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                (self,(PixelARGB8 *)pPVar5,pPVar6,(PixelARGB8 *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                (self,(PixelARGB8 *)pPVar5,pPVar6,(PixelARGB8 *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
  }
  else if (iVar4 == 2) {
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8_0
                (self,(PixelABGR16 *)pPVar5,(PixelABGR16 *)pPVar6,(PixelARGB8 *)local_40->field_0x20
                 ,local_res10,iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8_1
                (self,(PixelABGR16 *)pPVar5,(PixelABGR16 *)pPVar6,(PixelARGB8 *)local_40->field_0x20
                 ,local_res10,iVar1,iVar2,iVar3);
    }
  }
  else {
    if (iVar4 != 3) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if (*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                (self,pPVar5,(PixelABGR32F *)pPVar6,(PixelARGB8 *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
    else {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                (self,pPVar5,(PixelABGR32F *)pPVar6,(PixelARGB8 *)local_40->field_0x20,local_res10,
                 iVar1,iVar2,iVar3);
    }
  }
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  (*pSVar8->vftable->_o__purecall_0x10)(pSVar8);
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR16,ImagingEngine__PixelABGR32F,1>
// Address: 1800ae53c   Size: 600 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR16@1@0PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR16,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR16 const * __ptr64,struct ImagingEngine__PixelABGR16 const *
   __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F_1
          (UnsharpMaskMiscEffect *self,PixelABGR16 *param_1,PixelABGR16 *param_2,
          PixelABGR32F *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR16 *pPVar1;
  float fVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelABGR16 *pPVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar9 = 0;
  fVar2 = *(float *)((longlong)&self->field_0x18 + 4);
  if (0 < *(int *)(param_4 + 4)) {
    iVar6 = 0;
    iVar7 = 0;
    iVar8 = 0;
    do {
      pPVar3 = param_3 + (longlong)iVar8 * 0x10;
      iVar4 = *(int *)param_4 + -1;
      pPVar5 = param_1 + (longlong)iVar7 * 8;
      if (-1 < iVar4) {
        do {
          fVar12 = (float)*(ushort *)pPVar5 * 1.5259022e-05;
          fVar11 = (float)*(ushort *)(pPVar5 + 4) * 1.5259022e-05;
          fVar10 = (float)*(ushort *)(pPVar5 + 2) * 1.5259022e-05;
          fVar14 = fVar12 * 0.299 + fVar10 * 0.587 + fVar11 * 0.114;
          fVar13 = (fVar12 - fVar10 * 0.45973155) - fVar11 * 0.5402685;
          fVar12 = (fVar12 * 0.40535372 - fVar10) + fVar11 * 0.5946463;
          fVar10 = fVar14 - (float)*(ushort *)
                                    (param_2 + (((longlong)iVar6 - (longlong)iVar7) * 8 -
                                               (longlong)param_1) + (longlong)pPVar5) *
                            1.5259022e-05;
          fVar11 = ABS(fVar10);
          fVar10 = fVar10 * *(float *)&self->field_0x18;
          if (fVar11 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar10 = fVar10 * fVar11 * (1.0 / fVar2);
          }
          fVar10 = fVar10 + fVar14;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          else if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          *(float *)pPVar3 = fVar13 * 0.56918883 + fVar10 + fVar12 * 0.32520178;
          *(float *)(pPVar3 + 4) = (fVar10 - fVar13 * 0.16174874) - fVar12 * 0.33848375;
          *(float *)(pPVar3 + 8) = (fVar10 - fVar13 * 0.66000843) + fVar12 * 0.88995284;
          pPVar1 = pPVar5 + 6;
          pPVar5 = pPVar5 + 8;
          *(float *)(pPVar3 + 0xc) = (float)*(ushort *)pPVar1 * 1.5259022e-05;
          pPVar3 = pPVar3 + 0x10;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      iVar8 = iVar8 + param_7;
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + param_5;
      iVar6 = iVar6 + param_6;
    } while (iVar9 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR16,ImagingEngine__PixelABGR32F,0>
// Address: 1800ae79c   Size: 532 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR16@1@0PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR16,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR16 const * __ptr64,struct ImagingEngine__PixelABGR16 const *
   __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F_0
          (UnsharpMaskMiscEffect *self,PixelABGR16 *param_1,PixelABGR16 *param_2,
          PixelABGR32F *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR16 *pPVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  PixelABGR16 *pPVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar8 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar5 = 0;
    iVar3 = 0;
    iVar7 = 0;
    do {
      pPVar2 = param_3 + (longlong)iVar7 * 0x10;
      iVar6 = *(int *)param_4 + -1;
      pPVar4 = param_1 + (longlong)iVar3 * 8;
      if (-1 < iVar6) {
        do {
          fVar12 = (float)*(ushort *)pPVar4 * 1.5259022e-05;
          fVar10 = (float)*(ushort *)(pPVar4 + 4) * 1.5259022e-05;
          fVar9 = (float)*(ushort *)(pPVar4 + 2) * 1.5259022e-05;
          fVar11 = fVar12 * 0.299 + fVar9 * 0.587 + fVar10 * 0.114;
          fVar13 = (fVar12 * 0.40535372 - fVar9) + fVar10 * 0.5946463;
          fVar9 = (fVar12 - fVar9 * 0.45973155) - fVar10 * 0.5402685;
          fVar11 = (fVar11 - (float)*(ushort *)
                                     (param_2 + (((longlong)iVar5 - (longlong)iVar3) * 8 -
                                                (longlong)param_1) + (longlong)pPVar4) *
                             1.5259022e-05) * *(float *)&self->field_0x18 + fVar11;
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 <= fVar11) {
            fVar11 = 1.0;
          }
          *(float *)pPVar2 = fVar9 * 0.56918883 + fVar11 + fVar13 * 0.32520178;
          *(float *)(pPVar2 + 4) = (fVar11 - fVar9 * 0.16174874) - fVar13 * 0.33848375;
          *(float *)(pPVar2 + 8) = (fVar11 - fVar9 * 0.66000843) + fVar13 * 0.88995284;
          pPVar1 = pPVar4 + 6;
          pPVar4 = pPVar4 + 8;
          *(float *)(pPVar2 + 0xc) = (float)*(ushort *)pPVar1 * 1.5259022e-05;
          pPVar2 = pPVar2 + 0x10;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      iVar7 = iVar7 + param_7;
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + param_5;
      iVar5 = iVar5 + param_6;
    } while (iVar8 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR16,ImagingEngine__PixelARGB8,1>
// Address: 1800ae9b8   Size: 843 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR16@1@0PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR16,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelABGR16
   const * __ptr64,struct ImagingEngine__PixelABGR16 const * __ptr64,struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8_1
          (UnsharpMaskMiscEffect *self,PixelABGR16 *param_1,PixelABGR16 *param_2,PixelARGB8 *param_3
          ,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelABGR16 *pPVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  PixelABGR16 *pPVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_b8;
  
  iVar4 = 0;
  fVar2 = *(float *)((longlong)&self->field_0x18 + 4);
  if (0 < *(int *)(param_4 + 4)) {
    local_b8 = 0;
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar5 = *(int *)param_4 + -1;
      pPVar9 = param_1 + (longlong)iVar7 * 8;
      pPVar6 = param_3 + (longlong)iVar8 * 4;
      if (-1 < iVar5) {
        do {
          fVar14 = (float)*(ushort *)pPVar9 * 1.5259022e-05;
          fVar11 = (float)*(ushort *)(pPVar9 + 2) * 1.5259022e-05;
          fVar12 = (float)*(ushort *)(pPVar9 + 4) * 1.5259022e-05;
          fVar13 = fVar14 * 0.299 + fVar11 * 0.587 + fVar12 * 0.114;
          fVar15 = (fVar14 - fVar11 * 0.45973155) - fVar12 * 0.5402685;
          fVar14 = (fVar14 * 0.40535372 - fVar11) + fVar12 * 0.5946463;
          fVar11 = fVar13 - (float)*(ushort *)
                                    (param_2 + (((longlong)local_b8 - (longlong)iVar7) * 8 -
                                               (longlong)param_1) + (longlong)pPVar9) *
                            1.5259022e-05;
          fVar12 = ABS(fVar11);
          fVar11 = fVar11 * *(float *)&self->field_0x18;
          if (fVar12 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar11 = fVar11 * fVar12 * (1.0 / fVar2);
          }
          fVar11 = fVar11 + fVar13;
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 <= fVar11) {
            fVar11 = 1.0;
          }
          fVar12 = fVar15 * 0.56918883 + fVar11 + fVar14 * 0.32520178;
          dVar10 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar6[2] = SUB41(uVar3,0);
          fVar12 = (fVar11 - fVar15 * 0.16174874) - fVar14 * 0.33848375;
          dVar10 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar3,0);
          fVar11 = (fVar11 - fVar15 * 0.66000843) + fVar14 * 0.88995284;
          dVar10 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar3,0);
          pPVar1 = pPVar9 + 6;
          pPVar9 = pPVar9 + 8;
          pPVar6[3] = SUB81((ulonglong)(*(ushort *)pPVar1 + 0x80) / 0x101,0);
          pPVar6 = pPVar6 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_b8 = local_b8 + param_6;
      iVar4 = iVar4 + 1;
      iVar8 = iVar8 + param_7;
      iVar7 = iVar7 + param_5;
    } while (iVar4 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR16,ImagingEngine__PixelARGB8,0>
// Address: 1800aed0c   Size: 786 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR16@1@0PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR16,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelABGR16
   const * __ptr64,struct ImagingEngine__PixelABGR16 const * __ptr64,struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8_0
          (UnsharpMaskMiscEffect *self,PixelABGR16 *param_1,PixelABGR16 *param_2,PixelARGB8 *param_3
          ,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelABGR16 *pPVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  PixelABGR16 *pPVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_a8;
  
  iVar3 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_a8 = 0;
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar4 = *(int *)param_4 + -1;
      pPVar8 = param_1 + (longlong)iVar6 * 8;
      pPVar5 = param_3 + (longlong)iVar7 * 4;
      if (-1 < iVar4) {
        do {
          fVar13 = (float)*(ushort *)pPVar8 * 1.5259022e-05;
          fVar10 = (float)*(ushort *)(pPVar8 + 2) * 1.5259022e-05;
          fVar11 = (float)*(ushort *)(pPVar8 + 4) * 1.5259022e-05;
          fVar12 = fVar13 * 0.299 + fVar10 * 0.587 + fVar11 * 0.114;
          fVar14 = (fVar13 - fVar10 * 0.45973155) - fVar11 * 0.5402685;
          fVar10 = (fVar13 * 0.40535372 - fVar10) + fVar11 * 0.5946463;
          fVar12 = (fVar12 - (float)*(ushort *)
                                     (param_2 + (((longlong)local_a8 - (longlong)iVar6) * 8 -
                                                (longlong)param_1) + (longlong)pPVar8) *
                             1.5259022e-05) * *(float *)&self->field_0x18 + fVar12;
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          else if (1.0 <= fVar12) {
            fVar12 = 1.0;
          }
          fVar11 = fVar14 * 0.56918883 + fVar12 + fVar10 * 0.32520178;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar5[2] = SUB41(uVar2,0);
          fVar11 = (fVar12 - fVar14 * 0.16174874) - fVar10 * 0.33848375;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar5[1] = SUB41(uVar2,0);
          fVar10 = (fVar12 - fVar14 * 0.66000843) + fVar10 * 0.88995284;
          dVar9 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          *pPVar5 = SUB41(uVar2,0);
          pPVar1 = pPVar8 + 6;
          pPVar8 = pPVar8 + 8;
          pPVar5[3] = SUB81((ulonglong)(*(ushort *)pPVar1 + 0x80) / 0x101,0);
          pPVar5 = pPVar5 + 4;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      local_a8 = local_a8 + param_6;
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + param_7;
      iVar6 = iVar6 + param_5;
    } while (iVar3 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 1800af028   Size: 570 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@0PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
          (UnsharpMaskMiscEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelABGR32F *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar11 = 0;
  fVar2 = *(float *)((longlong)&self->field_0x18 + 4);
  if (0 < *(int *)(param_4 + 4)) {
    iVar5 = 0;
    iVar7 = 0;
    iVar6 = 0;
    do {
      lVar4 = (longlong)iVar5;
      pPVar9 = param_3 + lVar4 * 0x10;
      iVar8 = *(int *)param_4 + -1;
      if (-1 < iVar8) {
        lVar3 = (longlong)iVar7;
        pPVar10 = pPVar9 + ((lVar3 - lVar4) * 0x10 - (longlong)param_3) + 8 + (longlong)param_1;
        pPVar1 = param_3 + ((lVar4 - lVar3) * 0x10 - (longlong)param_1);
        do {
          fVar13 = *(float *)(pPVar10 + -8);
          fVar14 = *(float *)pPVar10;
          fVar16 = fVar13 * 0.299 + *(float *)(pPVar10 + -4) * 0.587 + fVar14 * 0.114;
          fVar15 = (fVar13 - *(float *)(pPVar10 + -4) * 0.45973155) - fVar14 * 0.5402685;
          fVar12 = fVar16 - *(float *)(param_2 + ((iVar6 - lVar3) * 0x10 - (longlong)param_1) + -8 +
                                      (longlong)pPVar10);
          fVar14 = (fVar13 * 0.40535372 - *(float *)(pPVar10 + -4)) + fVar14 * 0.5946463;
          fVar13 = ABS(fVar12);
          fVar12 = fVar12 * *(float *)&self->field_0x18;
          if (fVar13 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar12 = fVar12 * fVar13 * (1.0 / fVar2);
          }
          fVar12 = fVar12 + fVar16;
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          else if (1.0 <= fVar12) {
            fVar12 = 1.0;
          }
          *(float *)pPVar9 = fVar15 * 0.56918883 + fVar12 + fVar14 * 0.32520178;
          pPVar9 = pPVar9 + 0x10;
          *(float *)(pPVar1 + -4 + (longlong)pPVar10) =
               (fVar12 - fVar15 * 0.16174874) - fVar14 * 0.33848375;
          *(float *)(pPVar1 + (longlong)pPVar10) =
               (fVar12 - fVar15 * 0.66000843) + fVar14 * 0.88995284;
          *(float *)(pPVar1 + 4 + (longlong)pPVar10) = *(float *)(pPVar10 + 4);
          pPVar10 = pPVar10 + 0x10;
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
      }
      iVar6 = iVar6 + param_6;
      iVar11 = iVar11 + 1;
      iVar7 = iVar7 + param_5;
      iVar5 = iVar5 + param_7;
    } while (iVar11 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 1800af26c   Size: 504 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@0PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
          (UnsharpMaskMiscEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelABGR32F *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  longlong lVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar11 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar5 = 0;
    iVar7 = 0;
    iVar6 = 0;
    do {
      lVar9 = (longlong)iVar5;
      pPVar4 = param_3 + lVar9 * 0x10;
      iVar8 = *(int *)param_4 + -1;
      if (-1 < iVar8) {
        lVar3 = (longlong)iVar7;
        pPVar10 = pPVar4 + ((lVar3 - lVar9) * 0x10 - (longlong)param_3) + 8 + (longlong)param_1;
        pPVar1 = param_3 + ((lVar9 - lVar3) * 0x10 - (longlong)param_1);
        do {
          fVar13 = *(float *)(pPVar10 + -8);
          fVar2 = *(float *)pPVar10;
          fVar12 = fVar13 * 0.299 + *(float *)(pPVar10 + -4) * 0.587 + fVar2 * 0.114;
          fVar14 = (fVar13 - *(float *)(pPVar10 + -4) * 0.45973155) - fVar2 * 0.5402685;
          fVar13 = (fVar13 * 0.40535372 - *(float *)(pPVar10 + -4)) + fVar2 * 0.5946463;
          fVar12 = (fVar12 - *(float *)(param_2 + ((iVar6 - lVar3) * 0x10 - (longlong)param_1) + -8
                                       + (longlong)pPVar10)) * *(float *)&self->field_0x18 + fVar12;
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          else if (1.0 <= fVar12) {
            fVar12 = 1.0;
          }
          *(float *)pPVar4 = fVar14 * 0.56918883 + fVar12 + fVar13 * 0.32520178;
          pPVar4 = pPVar4 + 0x10;
          *(float *)(pPVar1 + -4 + (longlong)pPVar10) =
               (fVar12 - fVar14 * 0.16174874) - fVar13 * 0.33848375;
          *(float *)(pPVar1 + (longlong)pPVar10) =
               (fVar12 - fVar14 * 0.66000843) + fVar13 * 0.88995284;
          *(float *)(pPVar1 + 4 + (longlong)pPVar10) = *(float *)(pPVar10 + 4);
          pPVar10 = pPVar10 + 0x10;
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
      }
      iVar6 = iVar6 + param_6;
      iVar11 = iVar11 + 1;
      iVar7 = iVar7 + param_5;
      iVar5 = iVar5 + param_7;
    } while (iVar11 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 1800af46c   Size: 819 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@0PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (UnsharpMaskMiscEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelARGB8 *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  int iVar7;
  PixelARGB8 *pPVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_b8;
  
  iVar3 = 0;
  fVar1 = *(float *)((longlong)&self->field_0x18 + 4);
  if (0 < *(int *)(param_4 + 4)) {
    local_b8 = 0;
    iVar6 = 0;
    iVar7 = 0;
    do {
      pPVar5 = param_1 + (longlong)iVar6 * 0x10;
      iVar4 = *(int *)param_4 + -1;
      pPVar8 = param_3 + (longlong)iVar7 * 4;
      if (-1 < iVar4) {
        do {
          fVar11 = *(float *)pPVar5;
          fVar13 = *(float *)(pPVar5 + 8);
          fVar12 = fVar11 * 0.299 + *(float *)(pPVar5 + 4) * 0.587 + fVar13 * 0.114;
          fVar14 = (fVar11 - *(float *)(pPVar5 + 4) * 0.45973155) - fVar13 * 0.5402685;
          fVar10 = fVar12 - *(float *)(param_2 + (((longlong)local_b8 - (longlong)iVar6) * 0x10 -
                                                 (longlong)param_1) + (longlong)pPVar5);
          fVar13 = (fVar11 * 0.40535372 - *(float *)(pPVar5 + 4)) + fVar13 * 0.5946463;
          fVar11 = ABS(fVar10);
          fVar10 = fVar10 * *(float *)&self->field_0x18;
          if (fVar11 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar10 = fVar10 * fVar11 * (1.0 / fVar1);
          }
          fVar10 = fVar10 + fVar12;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          else if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          fVar11 = fVar14 * 0.56918883 + fVar10 + fVar13 * 0.32520178;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar8[2] = SUB41(uVar2,0);
          fVar11 = (fVar10 - fVar14 * 0.16174874) - fVar13 * 0.33848375;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar8[1] = SUB41(uVar2,0);
          fVar11 = (fVar10 - fVar14 * 0.66000843) + fVar13 * 0.88995284;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *pPVar8 = SUB41(uVar2,0);
          dVar9 = (double)_o_floor((double)(*(float *)(pPVar5 + 0xc) * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((*(float *)(pPVar5 + 0xc) <= 0.0) - 1);
          }
          pPVar8[3] = SUB41(uVar2,0);
          pPVar5 = pPVar5 + 0x10;
          pPVar8 = pPVar8 + 4;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      local_b8 = local_b8 + param_6;
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + param_7;
      iVar6 = iVar6 + param_5;
    } while (iVar3 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 1800af7a8   Size: 762 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@0PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
          (UnsharpMaskMiscEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelARGB8 *param_3,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,
          int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  int iVar6;
  PixelARGB8 *pPVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_a8;
  
  iVar2 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_a8 = 0;
    iVar5 = 0;
    iVar6 = 0;
    do {
      pPVar4 = param_1 + (longlong)iVar5 * 0x10;
      iVar3 = *(int *)param_4 + -1;
      pPVar7 = param_3 + (longlong)iVar6 * 4;
      if (-1 < iVar3) {
        do {
          fVar11 = *(float *)pPVar4;
          fVar10 = *(float *)(pPVar4 + 8);
          fVar9 = fVar11 * 0.299 + *(float *)(pPVar4 + 4) * 0.587 + fVar10 * 0.114;
          fVar12 = (fVar11 - *(float *)(pPVar4 + 4) * 0.45973155) - fVar10 * 0.5402685;
          fVar11 = (fVar11 * 0.40535372 - *(float *)(pPVar4 + 4)) + fVar10 * 0.5946463;
          fVar9 = (fVar9 - *(float *)(param_2 + (((longlong)local_a8 - (longlong)iVar5) * 0x10 -
                                                (longlong)param_1) + (longlong)pPVar4)) *
                  *(float *)&self->field_0x18 + fVar9;
          if (fVar9 <= 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 <= fVar9) {
            fVar9 = 1.0;
          }
          fVar10 = fVar12 * 0.56918883 + fVar9 + fVar11 * 0.32520178;
          dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar1 = (uint)dVar8;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar7[2] = SUB41(uVar1,0);
          fVar10 = (fVar9 - fVar12 * 0.16174874) - fVar11 * 0.33848375;
          dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar1 = (uint)dVar8;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar7[1] = SUB41(uVar1,0);
          fVar11 = (fVar9 - fVar12 * 0.66000843) + fVar11 * 0.88995284;
          dVar8 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar1 = (uint)dVar8;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *pPVar7 = SUB41(uVar1,0);
          dVar8 = (double)_o_floor((double)(*(float *)(pPVar4 + 0xc) * 255.0) + 0.5);
          uVar1 = (uint)dVar8;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)(pPVar4 + 0xc) <= 0.0) - 1);
          }
          pPVar7[3] = SUB41(uVar1,0);
          pPVar4 = pPVar4 + 0x10;
          pPVar7 = pPVar7 + 4;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      local_a8 = local_a8 + param_6;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + param_7;
      iVar5 = iVar5 + param_5;
    } while (iVar2 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 1800afaac   Size: 851 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@0PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelARGB8
   * __ptr64,struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (UnsharpMaskMiscEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  PixelARGB8 *pPVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_c8;
  int local_c4;
  int local_c0;
  
  fVar2 = *(float *)((longlong)&self->field_0x18 + 4);
  local_c8 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_c0 = 0;
    local_c4 = 0;
    iVar9 = 0;
    do {
      iVar7 = *(int *)param_4 + -1;
      lVar6 = (longlong)local_c0;
      pPVar10 = param_3 + lVar6 * 4;
      if (-1 < iVar7) {
        lVar5 = (longlong)local_c4;
        pPVar8 = pPVar10 + ((lVar5 - lVar6) * 4 - (longlong)param_3) + 1 + (longlong)param_1;
        pPVar1 = param_3 + ((lVar6 - lVar5) * 4 - (longlong)param_1);
        do {
          fVar13 = (float)(&DAT_18019c0e0)[(byte)pPVar8[1]];
          PVar3 = *pPVar8;
          fVar15 = (float)(&DAT_18019c0e0)[(byte)pPVar8[-1]];
          fVar14 = fVar13 * 0.299 + (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.587 + fVar15 * 0.114;
          fVar16 = (fVar13 - (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.45973155) - fVar15 * 0.5402685
          ;
          fVar12 = fVar14 - (float)(&DAT_18019c0e0)
                                   [(byte)(param_2 + ((iVar9 - lVar5) * 4 - (longlong)param_1) + 1)
                                          [(longlong)pPVar8]];
          fVar15 = (fVar13 * 0.40535372 - (float)(&DAT_18019c0e0)[(byte)PVar3]) + fVar15 * 0.5946463
          ;
          fVar13 = ABS(fVar12);
          fVar12 = fVar12 * *(float *)&self->field_0x18;
          if (fVar13 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar12 = fVar12 * fVar13 * (1.0 / fVar2);
          }
          fVar12 = fVar12 + fVar14;
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          else if (1.0 <= fVar12) {
            fVar12 = 1.0;
          }
          fVar13 = fVar16 * 0.56918883 + fVar12 + fVar15 * 0.32520178;
          dVar11 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          (pPVar1 + 1)[(longlong)pPVar8] = SUB41(uVar4,0);
          fVar13 = (fVar12 - fVar16 * 0.16174874) - fVar15 * 0.33848375;
          dVar11 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          pPVar1[(longlong)pPVar8] = SUB41(uVar4,0);
          fVar13 = (fVar12 - fVar16 * 0.66000843) + fVar15 * 0.88995284;
          dVar11 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          *pPVar10 = SUB41(uVar4,0);
          pPVar10 = pPVar10 + 4;
          (pPVar8 + 2)[(longlong)pPVar1] = pPVar8[2];
          pPVar8 = pPVar8 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      local_c4 = local_c4 + param_5;
      local_c8 = local_c8 + 1;
      local_c0 = local_c0 + param_7;
      iVar9 = iVar9 + param_6;
    } while (local_c8 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 1800afe08   Size: 796 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@0PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelARGB8
   * __ptr64,struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (UnsharpMaskMiscEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_b8;
  int local_b4;
  int local_b0;
  
  local_b8 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_b0 = 0;
    local_b4 = 0;
    iVar8 = 0;
    do {
      iVar6 = *(int *)param_4 + -1;
      lVar5 = (longlong)local_b0;
      pPVar9 = param_3 + lVar5 * 4;
      if (-1 < iVar6) {
        lVar4 = (longlong)local_b4;
        pPVar7 = pPVar9 + ((lVar4 - lVar5) * 4 - (longlong)param_3) + 1 + (longlong)param_1;
        pPVar1 = param_3 + ((lVar5 - lVar4) * 4 - (longlong)param_1);
        do {
          fVar13 = (float)(&DAT_18019c0e0)[(byte)pPVar7[1]];
          PVar2 = *pPVar7;
          fVar12 = (float)(&DAT_18019c0e0)[(byte)pPVar7[-1]];
          fVar11 = fVar13 * 0.299 + (float)(&DAT_18019c0e0)[(byte)PVar2] * 0.587 + fVar12 * 0.114;
          fVar14 = (fVar13 - (float)(&DAT_18019c0e0)[(byte)PVar2] * 0.45973155) - fVar12 * 0.5402685
          ;
          fVar13 = (fVar13 * 0.40535372 - (float)(&DAT_18019c0e0)[(byte)PVar2]) + fVar12 * 0.5946463
          ;
          fVar11 = (fVar11 - (float)(&DAT_18019c0e0)
                                    [(byte)(param_2 + ((iVar8 - lVar4) * 4 - (longlong)param_1) + 1)
                                           [(longlong)pPVar7]]) * *(float *)&self->field_0x18 +
                   fVar11;
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 <= fVar11) {
            fVar11 = 1.0;
          }
          fVar12 = fVar14 * 0.56918883 + fVar11 + fVar13 * 0.32520178;
          dVar10 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          (pPVar1 + 1)[(longlong)pPVar7] = SUB41(uVar3,0);
          fVar12 = (fVar11 - fVar14 * 0.16174874) - fVar13 * 0.33848375;
          dVar10 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar1[(longlong)pPVar7] = SUB41(uVar3,0);
          fVar13 = (fVar11 - fVar14 * 0.66000843) + fVar13 * 0.88995284;
          dVar10 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar3,0);
          pPVar9 = pPVar9 + 4;
          (pPVar7 + 2)[(longlong)pPVar1] = pPVar7[2];
          pPVar7 = pPVar7 + 4;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      local_b4 = local_b4 + param_5;
      local_b8 = local_b8 + 1;
      local_b0 = local_b0 + param_7;
      iVar8 = iVar8 + param_6;
    } while (local_b8 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 1800b012c   Size: 556 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@0PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (UnsharpMaskMiscEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelABGR32F *param_3
          ,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar10 = 0;
  fVar2 = *(float *)((longlong)&self->field_0x18 + 4);
  if (0 < *(int *)(param_4 + 4)) {
    iVar5 = 0;
    iVar8 = 0;
    iVar9 = 0;
    do {
      pPVar4 = param_3 + (longlong)iVar9 * 0x10;
      iVar7 = *(int *)param_4 + -1;
      pPVar6 = param_1 + (longlong)iVar8 * 4;
      if (-1 < iVar7) {
        do {
          fVar12 = (float)(&DAT_18019c0e0)[(byte)pPVar6[2]];
          PVar3 = pPVar6[1];
          fVar13 = (float)(&DAT_18019c0e0)[(byte)*pPVar6];
          fVar15 = fVar12 * 0.299 + (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.587 + fVar13 * 0.114;
          fVar14 = (fVar12 - (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.45973155) - fVar13 * 0.5402685
          ;
          fVar11 = fVar15 - (float)(&DAT_18019c0e0)
                                   [(byte)(pPVar6 + 2)
                                          [(longlong)
                                           (param_2 +
                                           (((longlong)iVar5 - (longlong)iVar8) * 4 -
                                           (longlong)param_1))]];
          fVar13 = (fVar12 * 0.40535372 - (float)(&DAT_18019c0e0)[(byte)PVar3]) + fVar13 * 0.5946463
          ;
          fVar12 = ABS(fVar11);
          fVar11 = fVar11 * *(float *)&self->field_0x18;
          if (fVar12 < *(float *)((longlong)&self->field_0x18 + 4)) {
            fVar11 = fVar11 * fVar12 * (1.0 / fVar2);
          }
          fVar11 = fVar11 + fVar15;
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 <= fVar11) {
            fVar11 = 1.0;
          }
          *(float *)pPVar4 = fVar14 * 0.56918883 + fVar11 + fVar13 * 0.32520178;
          *(float *)(pPVar4 + 4) = (fVar11 - fVar14 * 0.16174874) - fVar13 * 0.33848375;
          *(float *)(pPVar4 + 8) = (fVar11 - fVar14 * 0.66000843) + fVar13 * 0.88995284;
          pPVar1 = pPVar6 + 3;
          pPVar6 = pPVar6 + 4;
          *(undefined4 *)(pPVar4 + 0xc) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar4 = pPVar4 + 0x10;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar9 = iVar9 + param_7;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + param_5;
      iVar5 = iVar5 + param_6;
    } while (iVar10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 1800b0360   Size: 495 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@0PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessPixelsLoop__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (UnsharpMaskMiscEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelABGR32F *param_3
          ,SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar7 = 0;
    iVar5 = 0;
    iVar9 = 0;
    do {
      pPVar4 = param_3 + (longlong)iVar9 * 0x10;
      iVar8 = *(int *)param_4 + -1;
      pPVar6 = param_1 + (longlong)iVar5 * 4;
      if (-1 < iVar8) {
        do {
          fVar12 = (float)(&DAT_18019c0e0)[(byte)pPVar6[2]];
          PVar3 = pPVar6[1];
          fVar2 = (float)(&DAT_18019c0e0)[(byte)*pPVar6];
          fVar11 = fVar12 * 0.299 + (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.587 + fVar2 * 0.114;
          fVar13 = (fVar12 - (float)(&DAT_18019c0e0)[(byte)PVar3] * 0.45973155) - fVar2 * 0.5402685;
          fVar12 = (fVar12 * 0.40535372 - (float)(&DAT_18019c0e0)[(byte)PVar3]) + fVar2 * 0.5946463;
          fVar11 = (fVar11 - (float)(&DAT_18019c0e0)
                                    [(byte)(pPVar6 + 2)
                                           [(longlong)
                                            (param_2 +
                                            (((longlong)iVar7 - (longlong)iVar5) * 4 -
                                            (longlong)param_1))]]) * *(float *)&self->field_0x18 +
                   fVar11;
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 <= fVar11) {
            fVar11 = 1.0;
          }
          *(float *)pPVar4 = fVar13 * 0.56918883 + fVar11 + fVar12 * 0.32520178;
          *(float *)(pPVar4 + 4) = (fVar11 - fVar13 * 0.16174874) - fVar12 * 0.33848375;
          *(float *)(pPVar4 + 8) = (fVar11 - fVar13 * 0.66000843) + fVar12 * 0.88995284;
          pPVar1 = pPVar6 + 3;
          pPVar6 = pPVar6 + 4;
          *(undefined4 *)(pPVar4 + 0xc) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar4 = pPVar4 + 0x10;
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
      }
      iVar9 = iVar9 + param_7;
      iVar10 = iVar10 + 1;
      iVar5 = iVar5 + param_5;
      iVar7 = iVar7 + param_6;
    } while (iVar10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__dtor_UnsharpMaskMiscEffect
// Address: 1800b05a0   Size: 61 bytes
// Mangled: ??1UnsharpMaskMiscEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__UnsharpMaskMiscEffect__dtor_UnsharpMaskMiscEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__dtor_UnsharpMaskMiscEffect(UnsharpMaskMiscEffect *self)

{
  self->vftable = (UnsharpMaskMiscEffect_vtbl *)&ImagingEngine_UnsharpMaskMiscEffect___vftable_;
  if ((longlong *)self->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
    self->field_0x20 = 0;
  }
  self->vftable = (UnsharpMaskMiscEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect::GhidraQ_scalar_deleting_destructor
// Address: 1800b0640   Size: 52 bytes
// Mangled: ??_GUnsharpMaskMiscEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UnsharpMaskMiscEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UnsharpMaskMiscEffect___scalar_deleting_destructor_
          (UnsharpMaskMiscEffect *self,uint param_1)

{
  UnsharpMaskMiscEffect__dtor_UnsharpMaskMiscEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__Clone
// Address: 1800b0680   Size: 39 bytes
// Mangled: ?Clone@UnsharpMaskMiscEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UnsharpMaskMiscEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__Clone(UnsharpMaskMiscEffect *self,IEffectNative **param_1)

{
  UnsharpMaskMiscEffect *local_res10 [3];
  
  local_res10[0] = (UnsharpMaskMiscEffect *)0x0;
  ImagingEngine__UnsharpMaskMiscEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__CopyParameters
// Address: 1800b06b0   Size: 116 bytes
// Mangled: ?CopyParameters@UnsharpMaskMiscEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UnsharpMaskMiscEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__CopyParameters
          (UnsharpMaskMiscEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__Create
// Address: 1800b0734   Size: 168 bytes
// Mangled: ?Create@UnsharpMaskMiscEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__UnsharpMaskMiscEffect__Create(class
   ImagingEngine__UnsharpMaskMiscEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__UnsharpMaskMiscEffect__Create(UnsharpMaskMiscEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x40,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x18 + 4) = 0;
    local_res8->field_0x20 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 2;
    *(undefined4 *)local_res8->pad_0x30 = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 8) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_UnsharpMaskMiscEffect___vftable__for__ImagingEngine__UnsharpMaskMiscEffect__;
    local_res8->field_0x28 =
         &ImagingEngine_UnsharpMaskMiscEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (UnsharpMaskMiscEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__HardwareRender
// Address: 1800b07f0   Size: 721 bytes
// Mangled: ?HardwareRender@UnsharpMaskMiscEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__UnsharpMaskMiscEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__UnsharpMaskMiscEffect__HardwareRender
          (UnsharpMaskMiscEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  float fVar1;
  bool bVar2;
  wchar_t *pwVar3;
  undefined1 auStackY_1f8[32];
  ImageBuffer *local_1b8;
  ImageBuffer *local_1b0;
  RectT__ImagingEngine_IntegerTypes local_1a8;
  ImageBuffer *local_198;
  wchar_t *local_190;
  PtrRef__ImagingEngine_Node local_188 [8];
  undefined4 local_180;
  wchar_t *local_178;
  PtrRef__ImagingEngine_Node local_170 [8];
  undefined4 local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8[176];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1f8;
  local_1b0 = (ImageBuffer *)0x0;
  local_1b8 = (ImageBuffer *)0x0;
  bVar2 = ImagingEngine__UnsharpMaskMiscEffect__ProcessEasyCases(self,param_5,param_1,&local_1b0,&local_1b8,param_2,&local_1a8,param_6);
  if (!bVar2) {
    local_198 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_1,&local_1a8,param_3,&local_198);
    local_190 = L"InputOriginal";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_188,(PtrRef__ImagingEngine_ImageBuffer *)&local_1b0);
    local_180 = 0;
    local_178 = L"InputBlurred";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_170,(PtrRef__ImagingEngine_ImageBuffer *)&local_1b8);
    local_168 = 0;
    if ((Shader *)self->field_0x20 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    ImagingEngine__Shader__SetFloat((Shader *)self->field_0x20,(ushort *)L"flAmount",*(float *)&self->field_0x18);
    local_158 = 0x3f8000003f800000;
    uStack_150 = 0x3f800000;
    local_148 = 0xbe25a1763f11b65c;
    uStack_140 = 0xbf28f650;
    local_138 = 0x3ea680d9;
    local_134 = 0xbead4dbe;
    local_130 = 0x3f63d3f3;
    local_12c = 0;
    uStack_124 = 0;
    local_11c = 0x3f800000;
    Shader__SetMatrix((Shader *)self->field_0x20,(ushort *)L"mixerMatrixYIQToRGB",
                      (D3DXMATRIX *)&local_158);
    Shader__SetMatrix((Shader *)self->field_0x20,(ushort *)L"mixerMatrixRGBToYIQ",
                      (D3DXMATRIX *)&DAT_1801d60a0);
    fVar1 = *(float *)((longlong)&self->field_0x18 + 4);
    if (fVar1 <= 0.0) {
      pwVar3 = L"ApplyNoThreshold";
    }
    else {
      ImagingEngine__Shader__SetFloat((Shader *)self->field_0x20,(ushort *)L"flThreshold",fVar1);
      ImagingEngine__Shader__SetFloat((Shader *)self->field_0x20,(ushort *)L"flThresholdInv",
                       1.0 / *(float *)((longlong)&self->field_0x18 + 4));
      pwVar3 = L"Apply";
    }
    Shader__SetTechnique((Shader *)self->field_0x20,(ushort *)pwVar3);
    local_118 = *(undefined8 *)(local_1b0->field_0x8 + 0xc);
    uStack_110 = *(undefined8 *)(local_1b0->field_0x8 + 0x14);
    local_108 = *(undefined8 *)(local_1b8->field_0x8 + 0xc);
    uStack_100 = *(undefined8 *)(local_1b8->field_0x8 + 0x14);
    ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
              (local_f8,2,&local_1a8,(RectT__struct_ImagingEngine_IntegerTypes *)&local_118,2,
               (RectT__struct_ImagingEngine_IntegerTypes *)&local_1a8);
    GhidraArrFill((void *)&(local_1a8.pad_0x0), (undefined8)0x0, 8);
    VertexBuffer__Create(*(ImagingDevice **)(self->field_0x20 + 8),(VertexBuffer **)&local_1a8);
    VertexBuffer__SetVertexData((VertexBuffer *)local_1a8.pad_0x0,2,local_f8,6);
    Shader__Render((Shader *)self->field_0x20,local_198,(VertexBuffer *)local_1a8.pad_0x0,
                   (RenderInputInternal *)&local_190,2);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_198,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_1a8);
    _eh_vector_destructor_iterator_
              (&local_190,0x18,2,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_198);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_1b8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_1b0);
  return true;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__ProcessEasyCases
// Address: 1800b0ad0   Size: 474 bytes
// Mangled: ?ProcessEasyCases@UnsharpMaskMiscEffect@ImagingEngine@@IEAA_NPEAUSourceContext@2@PEBVBufferSource@2@PEAPEAVImageBuffer@2@2AEBUViewContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine__UnsharpMaskMiscEffect__ProcessEasyCases(struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__BufferSource const * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 *
   __ptr64,struct ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__UnsharpMaskMiscEffect__ProcessEasyCases
          (UnsharpMaskMiscEffect *self,SourceContext *param_1,BufferSource *param_2,
          ImageBuffer **param_3,ImageBuffer **param_4,ViewContext *param_5,
          RectT__ImagingEngine_IntegerTypes *param_6,ImageBuffer **param_7)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_158[32];
  ImageBuffer **local_138;
  tagRECT local_128;
  tagRECT local_118;
  tagRECT local_108;
  Quadrilateral local_f8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_158;
  local_138 = param_3;
  (*param_2->vftable->GetInputBuffer)(param_2,0,param_5,param_1);
  param_6->field_0x8 = 0;
  *(undefined8 *)param_6->pad_0x0 = 0;
  if (*param_3 != (ImageBuffer *)0x0) {
    Quadrilateral__GetBoundingRect
              ((Quadrilateral *)param_5,(RectT__ImagingEngine_IntegerTypes *)&local_108);
    GhidraSub((void *)&(local_118), 0, 8) = *(undefined8 *)((*param_3)->field_0x8 + 0xc);
    GhidraSub((void *)&(local_118), 8, 8) = *(undefined8 *)((*param_3)->field_0x8 + 0x14);
    puVar2 = (undefined8 *)ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_128,&local_118);
    uVar3 = puVar2[1];
    *(undefined8 *)param_6->pad_0x0 = *puVar2;
    param_6->field_0x8 = uVar3;
  }
  GhidraSub((void *)&(uVar3), 0, 4) = 0;
  GhidraSub((void *)&(uVar3), 4, 4) = 0;
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_6);
  GhidraSub((void *)&(local_118), 0, 8) = uVar3;
  if (!bVar1) {
    local_138 = param_4;
    (*param_2->vftable->GetInputBuffer)(param_2,1,param_5,param_1);
    GhidraSub((void *)&(local_108), 0, 8) = *(undefined8 *)((*param_4)->field_0x8 + 0xc);
    GhidraSub((void *)&(local_108), 8, 8) = *(undefined8 *)((*param_4)->field_0x8 + 0x14);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(param_6,&local_108);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_118);
  }
  else {
    memcpy(&(local_f8.pad_0x0), *(undefined1 (*) [8])param_5->pad_0x0, sizeof(local_f8.pad_0x0));
    local_f8.field_0x8 = *(undefined8 *)(param_5->pad_0x0 + 8);
    local_f8.field_0x10 = *(undefined8 *)(param_5->pad_0x0 + 0x10);
    local_f8.field_0x18 = *(undefined8 *)(param_5->pad_0x0 + 0x18);
    local_d8 = *(undefined8 *)(param_5->pad_0x0 + 0x20);
    uStack_d0 = param_5->field_0x28;
    local_c8 = *(undefined8 *)param_5->pad_0x30;
    uStack_c0 = *(undefined8 *)(param_5->pad_0x30 + 8);
    local_b8 = *(undefined8 *)(param_5->pad_0x30 + 0x10);
    uStack_b0 = *(undefined8 *)(param_5->pad_0x30 + 0x18);
    local_a8 = *(undefined8 *)(param_5->pad_0x30 + 0x20);
    uStack_a0 = *(undefined8 *)(param_5->pad_0x30 + 0x28);
    local_98 = *(undefined8 *)(param_5->pad_0x30 + 0x30);
    uStack_90 = param_5->field_0x68;
    local_88 = *(undefined8 *)param_5[1].pad_0x0;
    uStack_80 = *(undefined8 *)(param_5[1].pad_0x0 + 8);
    local_78 = *(undefined8 *)(param_5[1].pad_0x0 + 0x10);
    uStack_70 = *(undefined8 *)(param_5[1].pad_0x0 + 0x18);
    local_68 = *(undefined8 *)(param_5[1].pad_0x0 + 0x20);
    uStack_60 = param_5[1].field_0x28;
    local_58 = *(undefined8 *)param_5[1].pad_0x30;
    uStack_50 = *(undefined8 *)(param_5[1].pad_0x30 + 8);
    Quadrilateral__SetQuadrilateralEmpty(&local_f8);
    local_138 = param_4;
    (*param_2->vftable->GetInputBuffer)(param_2,1,&local_f8,param_1);
    *param_7 = (ImageBuffer *)0x0;
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_118);
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__SetShader
// Address: 1800b0d40   Size: 53 bytes
// Mangled: ?SetShader@UnsharpMaskMiscEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UnsharpMaskMiscEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__SetShader(UnsharpMaskMiscEffect *self,Shader *param_1)

{
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x20,param_1);
  lVar1 = self->field_0x20;
  DXEffect__Load((DXEffect *)(lVar1 + 0x10),&kabUnsharpMaskMiscEffectFx,0xd38,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__SetThreshold
// Address: 1800b0d7c   Size: 121 bytes
// Mangled: ?SetThreshold@UnsharpMaskMiscEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UnsharpMaskMiscEffect__SetThreshold(float) __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__SetThreshold(UnsharpMaskMiscEffect *self,float param_1)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  long local_res10 [6];
  
  fVar1 = *(float *)((longlong)&self->field_0x18 + 4);
  if (fVar1 != param_1) {
    *(float *)((longlong)&self->field_0x18 + 4) = param_1;
    puVar2 = (undefined8 *)self->field_0x10;
    if (puVar2 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskMiscEffect__SoftwareRender
// Address: 1800b0e10   Size: 338 bytes
// Mangled: ?SoftwareRender@UnsharpMaskMiscEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UnsharpMaskMiscEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__UnsharpMaskMiscEffect__SoftwareRender
          (UnsharpMaskMiscEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  PixelFormat PVar1;
  bool bVar2;
  ImageBuffer *local_38;
  ImageBuffer *local_30;
  ImageBuffer *local_28;
  RectT__ImagingEngine_IntegerTypes local_20;
  
  local_38 = (ImageBuffer *)0x0;
  local_28 = (ImageBuffer *)0x0;
  bVar2 = ImagingEngine__UnsharpMaskMiscEffect__ProcessEasyCases(self,param_5,param_1,&local_38,&local_28,param_2,&local_20,param_6);
  if (!bVar2) {
    local_30 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_1,&local_20,param_3,&local_30);
    PVar1 = *(PixelFormat *)(local_28->field_0x8 + 0x1c);
    if (*(PixelFormat *)(local_38->field_0x8 + 0x1c) != PVar1) {
      GhidraArrFill((void *)&(local_20.pad_0x0), (undefined8)0x0, 8);
      ImageBuffer__ConvertTo
                (local_38,PVar1,(RectT__ImagingEngine_IntegerTypes *)0x0,1,
                 (ImageBuffer **)&local_20);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_38,(Shader *)local_20.pad_0x0);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_20);
    }
    if (param_3 == 0) {
      ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers__ImagingEngine_PixelARGB8(self,local_38,local_28,local_30);
    }
    else {
      if ((param_3 == 2) || (param_3 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      ImagingEngine__UnsharpMaskMiscEffect__ProcessBuffers__ImagingEngine_PixelABGR32F(self,local_38,local_28,local_30);
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_30,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_28);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_38);
  return;
}

