// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaturationEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 1800631cc   Size: 356 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@SaturationEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (SaturationEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  SizeT<ImagingEngine::IntegerTypes> local_res10 [8];
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT<ImagingEngine::IntegerTypes> local_38;
  
  local_res18 = (SystemImageReader *)0x0;
  local_38.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_38,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_38,&local_res20);
  ImageBuffer::GetSize(param_2);
  pSVar7 = local_res20;
  pSVar6 = local_res18;
  pPVar4 = (PixelABGR32F *)local_res18->field_0x20;
  iVar1 = *(int *)&local_res18->field_0x18;
  pPVar5 = (PixelABGR32F *)local_res20->field_0x20;
  iVar2 = *(int *)&local_res20->field_0x18;
  iVar3 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar3 == 0) {
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
                (this,(PixelARGB8 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                (this,(PixelARGB8 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  else if (iVar3 == 2) {
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
                (this,(PixelABGR16 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
                (this,(PixelABGR16 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  else {
    if (iVar3 != 3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
                (this,pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                (this,pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 18006333c   Size: 356 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@SaturationEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (SaturationEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  SizeT<ImagingEngine::IntegerTypes> local_res10 [8];
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT<ImagingEngine::IntegerTypes> local_38;
  
  local_res18 = (SystemImageReader *)0x0;
  local_38.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_38,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_38,&local_res20);
  ImageBuffer::GetSize(param_2);
  pSVar7 = local_res20;
  pSVar6 = local_res18;
  pPVar4 = (PixelABGR32F *)local_res18->field_0x20;
  iVar1 = *(int *)&local_res18->field_0x18;
  pPVar5 = (PixelARGB8 *)local_res20->field_0x20;
  iVar2 = *(int *)&local_res20->field_0x18;
  iVar3 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar3 == 0) {
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
                (this,(PixelARGB8 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                (this,(PixelARGB8 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  else if (iVar3 == 2) {
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
                (this,(PixelABGR16 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
                (this,(PixelABGR16 *)pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  else {
    if (iVar3 != 3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (1.0 < *(float *)(this->pad_0x20 + 0x7f4)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                (this,pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                (this,pPVar4,pPVar5,local_res10,iVar1,iVar2);
    }
  }
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
// Address: 1800634ac   Size: 345 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR16@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR16 const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
          (SaturationEffect *this,PixelABGR16 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR16 *pPVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  PixelABGR16 *pPVar8;
  float fVar9;
  float local_res20 [2];
  float local_58 [6];
  
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    fVar9 = 1.5259022e-05;
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar3 = *(int *)param_3;
      pPVar7 = param_2 + (longlong)iVar6 * 0x10;
      pPVar8 = param_1 + (longlong)iVar5 * 8;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        local_res20[0] = 0.0;
        *(float *)(pPVar7 + 0xc) = (float)*(ushort *)(pPVar8 + 6) * fVar9;
        GetSL<ImagingEngine::PixelABGR16>(pPVar8,local_58,local_res20);
        fVar2 = *(float *)(this->pad_0x20 + 0x7f4);
        *(float *)pPVar7 =
             ((float)*(ushort *)pPVar8 * fVar9 - local_res20[0]) * fVar2 + local_res20[0];
        *(float *)(pPVar7 + 4) =
             ((float)*(ushort *)(pPVar8 + 2) * fVar9 - local_res20[0]) * fVar2 + local_res20[0];
        pPVar1 = pPVar8 + 4;
        pPVar8 = pPVar8 + 8;
        *(float *)(pPVar7 + 8) =
             ((float)*(ushort *)pPVar1 * fVar9 - local_res20[0]) * fVar2 + local_res20[0];
        pPVar7 = pPVar7 + 0x10;
      }
      iVar5 = iVar5 + param_4;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + param_5;
    } while (iVar4 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
// Address: 18006360c   Size: 429 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR16@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR16 const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
          (SaturationEffect *this,PixelABGR16 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelABGR16 *pPVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float local_res20 [2];
  float local_68 [10];
  
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_2 + (longlong)iVar7 * 0x10;
      pPVar5 = param_1 + (longlong)iVar6 * 8;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        local_res20[0] = 0.0;
        local_68[0] = 0.0;
        *(float *)(pPVar3 + 0xc) = (float)*(ushort *)(pPVar5 + 6) * 1.5259022e-05;
        bVar2 = GetSL<ImagingEngine::PixelABGR16>(pPVar5,local_res20,local_68);
        if (bVar2) {
          fVar8 = InterpolateSat(this,local_res20[0]);
          fVar8 = fVar8 / local_res20[0];
          *(float *)pPVar3 =
               ((float)*(ushort *)pPVar5 * 1.5259022e-05 - local_68[0]) * fVar8 + local_68[0];
          *(float *)(pPVar3 + 4) =
               ((float)*(ushort *)(pPVar5 + 2) * 1.5259022e-05 - local_68[0]) * fVar8 + local_68[0];
          local_68[0] = ((float)*(ushort *)(pPVar5 + 4) * 1.5259022e-05 - local_68[0]) * fVar8 +
                        local_68[0];
        }
        else {
          *(float *)pPVar3 = (float)*(ushort *)pPVar5 * 1.5259022e-05;
          *(float *)(pPVar3 + 4) = (float)*(ushort *)(pPVar5 + 2) * 1.5259022e-05;
          local_68[0] = (float)*(ushort *)(pPVar5 + 4) * 1.5259022e-05;
        }
        *(float *)(pPVar3 + 8) = local_68[0];
        pPVar5 = pPVar5 + 8;
        pPVar3 = pPVar3 + 0x10;
      }
      iVar6 = iVar6 + param_4;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar4 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
// Address: 1800637c0   Size: 536 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR16@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelABGR16
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
          (SaturationEffect *this,PixelABGR16 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  PixelABGR16 *pPVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float local_res20 [2];
  float local_88 [18];
  
  iVar3 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar4 = param_1 + (longlong)iVar6 * 8;
      pPVar5 = param_2 + (longlong)iVar7 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        local_res20[0] = 0.0;
        pPVar5[3] = SUB81((ulonglong)(*(ushort *)(pPVar4 + 6) + 0x80) / 0x101,0);
        GetSL<ImagingEngine::PixelABGR16>(pPVar4,local_88,local_res20);
        fVar10 = *(float *)(this->pad_0x20 + 0x7f4);
        fVar9 = ((float)*(ushort *)pPVar4 * 1.5259022e-05 - local_res20[0]) * fVar10 +
                local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
        }
        pPVar5[2] = SUB41(uVar2,0);
        fVar9 = ((float)*(ushort *)(pPVar4 + 2) * 1.5259022e-05 - local_res20[0]) * fVar10 +
                local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
        }
        pPVar5[1] = SUB41(uVar2,0);
        fVar10 = ((float)*(ushort *)(pPVar4 + 4) * 1.5259022e-05 - local_res20[0]) * fVar10 +
                 local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
        }
        *pPVar5 = SUB41(uVar2,0);
        pPVar4 = pPVar4 + 8;
        pPVar5 = pPVar5 + 4;
      }
      iVar6 = iVar6 + param_4;
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar3 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
// Address: 1800639e0   Size: 688 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR16@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelABGR16
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
          (SaturationEffect *this,PixelABGR16 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  PixelARGB8 PVar2;
  bool bVar3;
  uint uVar4;
  PixelABGR16 *pPVar5;
  int iVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float local_res20 [2];
  float local_b8 [30];
  
  iVar6 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar9 = 0;
    iVar8 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar5 = param_1 + (longlong)iVar8 * 8;
      pPVar7 = param_2 + (longlong)iVar9 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        local_b8[0] = 0.0;
        local_res20[0] = 0.0;
        pPVar7[3] = SUB81((ulonglong)(*(ushort *)(pPVar5 + 6) + 0x80) / 0x101,0);
        bVar3 = GetSL<ImagingEngine::PixelABGR16>(pPVar5,local_b8,local_res20);
        if (bVar3) {
          fVar10 = InterpolateSat(this,local_b8[0]);
          fVar10 = fVar10 / local_b8[0];
          fVar12 = ((float)*(ushort *)pPVar5 * 1.5259022e-05 - local_res20[0]) * fVar10 +
                   local_res20[0];
          dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar7[2] = SUB41(uVar4,0);
          fVar12 = ((float)*(ushort *)(pPVar5 + 2) * 1.5259022e-05 - local_res20[0]) * fVar10 +
                   local_res20[0];
          dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar7[1] = SUB41(uVar4,0);
          fVar10 = ((float)*(ushort *)(pPVar5 + 4) * 1.5259022e-05 - local_res20[0]) * fVar10 +
                   local_res20[0];
          dVar11 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          PVar2 = SUB41(uVar4,0);
        }
        else {
          pPVar7[2] = SUB81((ulonglong)(*(ushort *)pPVar5 + 0x80) / 0x101,0);
          pPVar7[1] = SUB81((ulonglong)(*(ushort *)(pPVar5 + 2) + 0x80) / 0x101,0);
          PVar2 = SUB81((ulonglong)(*(ushort *)(pPVar5 + 4) + 0x80) / 0x101,0);
        }
        *pPVar7 = PVar2;
        pPVar5 = pPVar5 + 8;
        pPVar7 = pPVar7 + 4;
      }
      iVar8 = iVar8 + param_4;
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + param_5;
    } while (iVar6 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 180063c98   Size: 299 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
          (SaturationEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  float local_res20 [2];
  float local_38 [4];
  
  uVar9 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    uVar11 = 0;
    iVar6 = 0;
    do {
      iVar8 = (int)uVar9;
      iVar10 = (int)uVar11;
      pPVar7 = param_1 + (longlong)iVar10 * 0x10;
      iVar5 = *(int *)param_3 + -1;
      if (-1 < iVar5) {
        pPVar4 = param_2 + (longlong)iVar6 * 0x10 + 4;
        pPVar1 = param_1 + (((longlong)iVar10 - (longlong)iVar6) * 0x10 - (longlong)param_2);
        do {
          local_res20[0] = 0.0;
          *(undefined4 *)(pPVar4 + 8) = *(undefined4 *)(pPVar1 + 8 + (longlong)pPVar4);
          GetSL<ImagingEngine::PixelABGR32F>(pPVar7,local_38,local_res20);
          iVar10 = (int)uVar11;
          iVar8 = (int)uVar9;
          fVar2 = *(float *)(this->pad_0x20 + 0x7f4);
          fVar3 = *(float *)pPVar7;
          pPVar7 = pPVar7 + 0x10;
          *(float *)(pPVar4 + -4) = (fVar3 - local_res20[0]) * fVar2 + local_res20[0];
          *(float *)pPVar4 =
               (*(float *)(pPVar1 + (longlong)pPVar4) - local_res20[0]) * fVar2 + local_res20[0];
          *(float *)(pPVar4 + 4) =
               (*(float *)(pPVar1 + 4 + (longlong)pPVar4) - local_res20[0]) * fVar2 + local_res20[0]
          ;
          pPVar4 = pPVar4 + 0x10;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      iVar6 = iVar6 + param_5;
      uVar9 = (ulonglong)(iVar8 + 1U);
      uVar11 = (ulonglong)(uint)(iVar10 + param_4);
    } while ((int)(iVar8 + 1U) < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 180063dcc   Size: 374 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
          (SaturationEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
  bool bVar2;
  longlong lVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float local_58;
  float local_54 [5];
  
  iVar5 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar9 = 0;
    iVar8 = 0;
    do {
      lVar3 = (longlong)iVar9;
      pPVar4 = param_1 + lVar3 * 0x10;
      iVar6 = *(int *)param_3 + -1;
      if (-1 < iVar6) {
        pPVar7 = pPVar4 + ((iVar8 - lVar3) * 0x10 - (longlong)param_1) + 4 + (longlong)param_2;
        pPVar1 = param_1 + ((lVar3 - iVar8) * 0x10 - (longlong)param_2);
        do {
          local_58 = 0.0;
          local_54[0] = 0.0;
          *(undefined4 *)(pPVar7 + 8) = *(undefined4 *)(pPVar7 + 8 + (longlong)pPVar1);
          bVar2 = GetSL<ImagingEngine::PixelABGR32F>(pPVar4,&local_58,local_54);
          if (bVar2) {
            fVar10 = InterpolateSat(this,local_58);
            fVar10 = fVar10 / local_58;
            *(float *)(pPVar7 + -4) = (*(float *)pPVar4 - local_54[0]) * fVar10 + local_54[0];
            *(float *)pPVar7 =
                 (*(float *)(pPVar7 + (longlong)pPVar1) - local_54[0]) * fVar10 + local_54[0];
            local_54[0] = (*(float *)(pPVar7 + 4 + (longlong)pPVar1) - local_54[0]) * fVar10 +
                          local_54[0];
          }
          else {
            *(undefined4 *)(pPVar7 + -4) = *(undefined4 *)pPVar4;
            *(undefined4 *)pPVar7 = *(undefined4 *)(pPVar7 + (longlong)pPVar1);
            local_54[0] = *(float *)(pPVar7 + 4 + (longlong)pPVar1);
          }
          *(float *)(pPVar7 + 4) = local_54[0];
          pPVar4 = pPVar4 + 0x10;
          pPVar7 = pPVar7 + 0x10;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      iVar8 = iVar8 + param_5;
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + param_4;
    } while (iVar5 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 180063f4c   Size: 531 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
          (SaturationEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float local_res20 [2];
  float local_88 [18];
  
  iVar5 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_1 + (longlong)iVar6 * 0x10;
      pPVar4 = param_2 + (longlong)iVar7 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        dVar8 = (double)_o_floor((double)(*(float *)(pPVar3 + 0xc) * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*(float *)(pPVar3 + 0xc) <= 0.0) - 1);
        }
        local_res20[0] = 0.0;
        pPVar4[3] = SUB41(uVar2,0);
        GetSL<ImagingEngine::PixelABGR32F>(pPVar3,local_88,local_res20);
        fVar10 = *(float *)(this->pad_0x20 + 0x7f4);
        fVar9 = (*(float *)pPVar3 - local_res20[0]) * fVar10 + local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
        }
        pPVar4[2] = SUB41(uVar2,0);
        fVar9 = (*(float *)(pPVar3 + 4) - local_res20[0]) * fVar10 + local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
        }
        pPVar4[1] = SUB41(uVar2,0);
        fVar10 = (*(float *)(pPVar3 + 8) - local_res20[0]) * fVar10 + local_res20[0];
        dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
        }
        *pPVar4 = SUB41(uVar2,0);
        pPVar3 = pPVar3 + 0x10;
        pPVar4 = pPVar4 + 4;
      }
      iVar6 = iVar6 + param_4;
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar5 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 180064168   Size: 721 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
          (SaturationEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float local_res20 [2];
  float local_a8 [26];
  
  iVar5 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar8 = 0;
    iVar7 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar4 = param_1 + (longlong)iVar7 * 0x10;
      pPVar6 = param_2 + (longlong)iVar8 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        dVar10 = (double)_o_floor((double)(*(float *)(pPVar4 + 0xc) * 255.0) + 0.5);
        uVar3 = (uint)dVar10;
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)(pPVar4 + 0xc) <= 0.0) - 1);
        }
        local_a8[0] = 0.0;
        local_res20[0] = 0.0;
        pPVar6[3] = SUB41(uVar3,0);
        bVar2 = GetSL<ImagingEngine::PixelABGR32F>(pPVar4,local_a8,local_res20);
        if (bVar2) {
          fVar9 = InterpolateSat(this,local_a8[0]);
          fVar9 = fVar9 / local_a8[0];
          fVar11 = (*(float *)pPVar4 - local_res20[0]) * fVar9 + local_res20[0];
          dVar10 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar6[2] = SUB41(uVar3,0);
          fVar11 = (*(float *)(pPVar4 + 4) - local_res20[0]) * fVar9 + local_res20[0];
          dVar10 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar3,0);
          fVar9 = (*(float *)(pPVar4 + 8) - local_res20[0]) * fVar9 + local_res20[0];
          dVar10 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) goto LAB_1800643c5;
        }
        else {
          dVar10 = (double)_o_floor((double)(*(float *)pPVar4 * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)pPVar4 <= 0.0) - 1);
          }
          pPVar6[2] = SUB41(uVar3,0);
          dVar10 = (double)_o_floor((double)(*(float *)(pPVar4 + 4) * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(pPVar4 + 4) <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar3,0);
          dVar10 = (double)_o_floor((double)(*(float *)(pPVar4 + 8) * 255.0) + 0.5);
          uVar3 = (uint)dVar10;
          if ((uVar3 & 0xffffff00) != 0) {
            fVar9 = *(float *)(pPVar4 + 8);
LAB_1800643c5:
            uVar3 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
        }
        *pPVar6 = SUB41(uVar3,0);
        pPVar4 = pPVar4 + 0x10;
        pPVar6 = pPVar6 + 4;
      }
      iVar7 = iVar7 + param_4;
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + param_5;
    } while (iVar5 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 180064440   Size: 537 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
          (SaturationEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  uint uVar2;
  longlong lVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float local_88;
  int local_84;
  float local_80 [16];
  
  local_84 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar8 = 0;
    iVar7 = 0;
    do {
      lVar3 = (longlong)iVar8;
      pPVar4 = param_1 + lVar3 * 4;
      iVar5 = *(int *)param_3 + -1;
      if (-1 < iVar5) {
        pPVar6 = pPVar4 + ((iVar7 - lVar3) * 4 - (longlong)param_1) + 2 + (longlong)param_2;
        pPVar1 = param_1 + ((lVar3 - iVar7) * 4 - (longlong)param_2);
        do {
          local_88 = 0.0;
          pPVar6[1] = (pPVar1 + 1)[(longlong)pPVar6];
          GetSL<ImagingEngine::PixelARGB8>(pPVar4,local_80,&local_88);
          fVar11 = *(float *)(this->pad_0x20 + 0x7f4);
          fVar10 = ((float)(&DAT_18019c0e0)[(byte)pPVar1[(longlong)pPVar6]] - local_88) * fVar11 +
                   local_88;
          dVar9 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar2,0);
          fVar10 = ((float)(&DAT_18019c0e0)[(byte)(pPVar1 + -1)[(longlong)pPVar6]] - local_88) *
                   fVar11 + local_88;
          dVar9 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar2,0);
          fVar11 = ((float)(&DAT_18019c0e0)[(byte)*pPVar4] - local_88) * fVar11 + local_88;
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar9;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar6[-2] = SUB41(uVar2,0);
          pPVar4 = pPVar4 + 4;
          pPVar6 = pPVar6 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      iVar7 = iVar7 + param_5;
      local_84 = local_84 + 1;
      iVar8 = iVar8 + param_4;
    } while (local_84 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 180064660   Size: 617 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
          (SaturationEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float local_a8;
  float local_a4;
  int local_a0;
  
  local_a0 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar9 = 0;
    iVar8 = 0;
    do {
      iVar6 = *(int *)param_3 + -1;
      lVar4 = (longlong)iVar9;
      pPVar7 = param_1 + lVar4 * 4;
      if (-1 < iVar6) {
        pPVar5 = pPVar7 + ((iVar8 - lVar4) * 4 - (longlong)param_1) + 2 + (longlong)param_2;
        pPVar1 = param_1 + ((lVar4 - iVar8) * 4 - (longlong)param_2);
        do {
          local_a4 = 0.0;
          local_a8 = 0.0;
          pPVar5[1] = (pPVar1 + 1)[(longlong)pPVar5];
          bVar2 = GetSL<ImagingEngine::PixelARGB8>(pPVar7,&local_a4,&local_a8);
          if (bVar2) {
            fVar10 = InterpolateSat(this,local_a4);
            fVar10 = fVar10 / local_a4;
            fVar12 = ((float)(&DAT_18019c0e0)[(byte)pPVar1[(longlong)pPVar5]] - local_a8) * fVar10 +
                     local_a8;
            dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
            uVar3 = (uint)dVar11;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
            }
            *pPVar5 = SUB41(uVar3,0);
            fVar12 = ((float)(&DAT_18019c0e0)[(byte)(pPVar1 + -1)[(longlong)pPVar5]] - local_a8) *
                     fVar10 + local_a8;
            dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
            uVar3 = (uint)dVar11;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
            }
            pPVar5[-1] = SUB41(uVar3,0);
            fVar10 = ((float)(&DAT_18019c0e0)[(byte)*pPVar7] - local_a8) * fVar10 + local_a8;
            dVar11 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
            uVar3 = (uint)dVar11;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar10 <= 0.0) - 1);
            }
          }
          else {
            *pPVar5 = pPVar1[(longlong)pPVar5];
            pPVar5[-1] = (pPVar1 + -1)[(longlong)pPVar5];
            uVar3 = (uint)(byte)*pPVar7;
          }
          pPVar5[-2] = SUB41(uVar3,0);
          pPVar7 = pPVar7 + 4;
          pPVar5 = pPVar5 + 4;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      iVar8 = iVar8 + param_5;
      local_a0 = local_a0 + 1;
      iVar9 = iVar9 + param_4;
    } while (local_a0 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1800648d0   Size: 323 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
          (SaturationEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  float fVar1;
  PixelARGB8 PVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  PixelARGB8 *pPVar8;
  float local_58;
  float local_54 [5];
  
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar3 = *(int *)param_3;
      pPVar7 = param_2 + (longlong)iVar6 * 0x10;
      pPVar8 = param_1 + (longlong)iVar5 * 4;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        local_58 = 0.0;
        *(undefined4 *)(pPVar7 + 0xc) = (&DAT_18019c0e0)[(byte)pPVar8[3]];
        GetSL<ImagingEngine::PixelARGB8>(pPVar8,local_54,&local_58);
        fVar1 = *(float *)(this->pad_0x20 + 0x7f4);
        *(float *)pPVar7 = ((float)(&DAT_18019c0e0)[(byte)pPVar8[2]] - local_58) * fVar1 + local_58;
        *(float *)(pPVar7 + 4) =
             ((float)(&DAT_18019c0e0)[(byte)pPVar8[1]] - local_58) * fVar1 + local_58;
        PVar2 = *pPVar8;
        pPVar8 = pPVar8 + 4;
        *(float *)(pPVar7 + 8) =
             ((float)(&DAT_18019c0e0)[(byte)PVar2] - local_58) * fVar1 + local_58;
        pPVar7 = pPVar7 + 0x10;
      }
      iVar5 = iVar5 + param_4;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + param_5;
    } while (iVar4 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 180064a1c   Size: 372 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@SaturationEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::SaturationEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
          (SaturationEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float local_58;
  float local_54 [5];
  
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_2 + (longlong)iVar7 * 0x10;
      pPVar5 = param_1 + (longlong)iVar6 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        local_58 = 0.0;
        local_54[0] = 0.0;
        *(undefined4 *)(pPVar3 + 0xc) = (&DAT_18019c0e0)[(byte)pPVar5[3]];
        bVar2 = GetSL<ImagingEngine::PixelARGB8>(pPVar5,&local_58,local_54);
        if (bVar2) {
          fVar8 = InterpolateSat(this,local_58);
          fVar8 = fVar8 / local_58;
          *(float *)pPVar3 =
               ((float)(&DAT_18019c0e0)[(byte)pPVar5[2]] - local_54[0]) * fVar8 + local_54[0];
          *(float *)(pPVar3 + 4) =
               ((float)(&DAT_18019c0e0)[(byte)pPVar5[1]] - local_54[0]) * fVar8 + local_54[0];
          local_54[0] = ((float)(&DAT_18019c0e0)[(byte)*pPVar5] - local_54[0]) * fVar8 + local_54[0]
          ;
        }
        else {
          *(undefined4 *)pPVar3 = (&DAT_18019c0e0)[(byte)pPVar5[2]];
          *(undefined4 *)(pPVar3 + 4) = (&DAT_18019c0e0)[(byte)pPVar5[1]];
          local_54[0] = (float)(&DAT_18019c0e0)[(byte)*pPVar5];
        }
        *(float *)(pPVar3 + 8) = local_54[0];
        pPVar5 = pPVar5 + 4;
        pPVar3 = pPVar3 + 0x10;
      }
      iVar6 = iVar6 + param_4;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar4 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::~SaturationEffect
// Address: 180064c8c   Size: 79 bytes
// Mangled: ??1SaturationEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::SaturationEffect::~SaturationEffect(void) __ptr64 */

void __thiscall ImagingEngine::SaturationEffect::~SaturationEffect(SaturationEffect *this)

{
  this->vftable = (SaturationEffect_vtbl *)&_vftable_;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x828);
  if ((longlong *)this->field_0x820 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x820 + 0x10))();
    this->field_0x820 = 0;
  }
  this->vftable = (SaturationEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::`vector_deleting_destructor'
// Address: 180064e20   Size: 52 bytes
// Mangled: ??_ESaturationEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SaturationEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SaturationEffect::_vector_deleting_destructor_(SaturationEffect *this,uint param_1)

{
  ~SaturationEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x830);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::Clone
// Address: 180064ec0   Size: 39 bytes
// Mangled: ?Clone@SaturationEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::SaturationEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::Clone(SaturationEffect *this,IEffectNative **param_1)

{
  SaturationEffect *local_res10 [3];
  
  local_res10[0] = (SaturationEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::CopyParameters
// Address: 180064ef0   Size: 150 bytes
// Mangled: ?CopyParameters@SaturationEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::SaturationEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::CopyParameters(SaturationEffect *this,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10;
  
  *(undefined4 *)(this->pad_0x20 + 0x7f4) = *(undefined4 *)(param_1 + 0x814);
  memcpy(&this->field_0x18,param_1 + 0x18,0x7fc);
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::Create
// Address: 180064f94   Size: 200 bytes
// Mangled: ?Create@SaturationEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::SaturationEffect::Create(class
   ImagingEngine::SaturationEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::SaturationEffect::Create(SaturationEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x848,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    *(undefined4 *)(local_res8->pad_0x550 + 0x2c4) = 0x3f800000;
    *(undefined4 *)(local_res8->pad_0x550 + 0x2c8) = 0xbf800000;
    *(undefined8 *)(local_res8->pad_0x550 + 0x2d0) = 0;
    *(undefined8 *)(local_res8->pad_0x550 + 0x2d8) = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)(local_res8->pad_0x550 + 0x2e8) = 0;
    *(undefined8 *)(local_res8->pad_0x550 + 0x2f0) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__SaturationEffect__;
    *(undefined ***)(local_res8->pad_0x550 + 0x2e0) =
         &NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (SaturationEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::HardwareRender
// Address: 180065140   Size: 676 bytes
// Mangled: ?HardwareRender@SaturationEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::SaturationEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::SaturationEffect::HardwareRender
          (SaturationEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  SaturationEffect *this_00;
  wchar_t *pwVar4;
  ImageBuffer *this_01;
  ImageBuffer *local_res10 [2];
  PixelFormat local_res20;
  ImageBuffer *local_88;
  ImageBuffer *local_80;
  RectT<ImagingEngine::IntegerTypes> local_78;
  wchar_t *local_68;
  PtrRef<ImagingEngine::Node> local_60 [8];
  undefined4 local_58;
  wchar_t *local_50;
  PtrRef<ImagingEngine::Node> local_48 [8];
  undefined4 local_40;
  
  local_88 = (ImageBuffer *)0x0;
  local_res20 = param_3;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_88);
  this_00 = this;
  bVar2 = ProcessEasyCases(this,local_88,param_2,&local_78,param_6);
  if (!bVar2) {
    puVar1 = &this->field_0x820;
    if (*puVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    local_res10[0] = (ImageBuffer *)0x0;
    if (*(float *)(this->pad_0x20 + 0x7f4) <= 1.0) {
      bVar2 = false;
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x828);
    }
    else {
      bVar2 = true;
      if (((*(float *)&this->field_0x818 != *(float *)(this->pad_0x20 + 0x7f4)) ||
          ((ImageCache *)this->field_0x828 == (ImageCache *)0x0)) ||
         (bVar3 = BufferSource::CreateBufferFromCache
                            ((BufferSource *)this_00,(ImageCache *)this->field_0x828,local_res10),
         !bVar3)) {
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)local_res10);
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x828);
        PrepareBuffer(this,param_1,local_res10);
        *(undefined4 *)&this->field_0x818 = *(undefined4 *)(this->pad_0x20 + 0x7f4);
      }
      this_01 = local_res10[0];
      bVar3 = BufferSource::IsFormatSupportedInHardware
                        (param_1,*(PixelFormat *)(local_res10[0]->field_0x8 + 0x1c));
      if (!bVar3) {
        bVar3 = BufferSource::IsFormatSupportedInHardware(param_1,1);
        local_80 = (ImageBuffer *)0x0;
        ImageBuffer::ConvertTo
                  (this_01,(uint)bVar3,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,&local_80);
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)local_res10,(Shader *)local_80);
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)&local_80);
        this_01 = local_res10[0];
      }
      if (this->field_0x828 == 0) {
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&this->field_0x828,(Shader *)this_01->field_0x8)
        ;
      }
    }
    local_80 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_78,local_res20,&local_80);
    local_68 = L"Input0";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_60,(PtrRef<ImagingEngine::ImageBuffer> *)&local_88);
    local_58 = 0;
    local_50 = L"SaturationCurveTexture";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_48,(PtrRef<ImagingEngine::ImageBuffer> *)local_res10);
    local_40 = 1;
    pwVar4 = L"ApplySaturationCurve";
    if (!bVar2) {
      pwVar4 = L"ApplySaturationCurveSimple";
    }
    Shader::SetTechnique((Shader *)*puVar1,(ushort *)pwVar4);
    Shader::SetFloat((Shader *)*puVar1,(ushort *)L"flSaturationAmount",
                     *(float *)(this->pad_0x20 + 0x7f4));
    Shader::SetInt((Shader *)this->field_0x820,(ushort *)L"nTableSize",0x1ff);
    Shader::Render((Shader *)this->field_0x820,local_80,(VertexBuffer *)0x0,
                   (RenderInputInternal *)&local_68,2);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_80,(VertexBuffer **)param_6);
    _eh_vector_destructor_iterator_
              (&local_68,0x18,2,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_80);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_res10);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_88);
  return true;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::InterpolateSat
// Address: 1800653f4   Size: 116 bytes
// Mangled: ?InterpolateSat@SaturationEffect@ImagingEngine@@IEAAMM@Z
// ==========================================================================
/* protected: float __cdecl ImagingEngine::SaturationEffect::InterpolateSat(float) __ptr64 */

float __thiscall
ImagingEngine::SaturationEffect::InterpolateSat(SaturationEffect *this,float param_1)

{
  uint uVar1;
  float fVar2;
  double dVar3;
  
  dVar3 = (double)_o_floor((double)(param_1 * 510.0));
  uVar1 = (uint)dVar3;
  if (uVar1 < 0x1fe) {
    fVar2 = (*(float *)(this->pad_0x20 + (ulonglong)(uVar1 + 1) * 4 + -8) -
            *(float *)(this->pad_0x20 + (ulonglong)uVar1 * 4 + -8)) *
            (param_1 * 510.0 - (float)uVar1) +
            *(float *)(this->pad_0x20 + (ulonglong)uVar1 * 4 + -8);
  }
  else {
    fVar2 = 1.0;
  }
  return fVar2;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::PrepareBuffer
// Address: 180065470   Size: 242 bytes
// Mangled: ?PrepareBuffer@SaturationEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::SaturationEffect::PrepareBuffer(class
   ImagingEngine::BufferSource const * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::PrepareBuffer
          (SaturationEffect *this,BufferSource *param_1,ImageBuffer **param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStack_48 [32];
  ImageBuffer *local_28;
  RectT<ImagingEngine::IntegerTypes> local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  uVar2 = 0;
  local_28 = (ImageBuffer *)0x0;
  local_20.pad_0x0 = (undefined1  [8])0x0;
  local_20.field_0x8 = 0x1000001ff;
  BufferSource::CreateBuffer(param_1,&local_20,3,&local_28);
  local_20.pad_0x0 = (undefined1  [8])0x0;
  ImageBuffer::GetSystemImageWriter
            (local_28,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageWriter **)&local_20);
  lVar5 = 1;
  puVar3 = (undefined4 *)(*(longlong *)((longlong)local_20.pad_0x0 + 0x20) + 8);
  puVar4 = (undefined4 *)&this->field_0x18;
  do {
    puVar3[-1] = *puVar4;
    uVar2 = uVar2 + 1;
    lVar1 = 0x1fe;
    if (uVar2 < 0x1fe) {
      lVar1 = lVar5;
    }
    *puVar3 = *(undefined4 *)(this->pad_0x20 + lVar1 * 4 + -8);
    lVar5 = lVar5 + 1;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 4;
  } while (uVar2 < 0x1ff);
  (**(code **)(*(longlong *)local_20.pad_0x0 + 0x10))();
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_28,(VertexBuffer **)param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::ProcessEasyCases
// Address: 18006556c   Size: 206 bytes
// Mangled: ?ProcessEasyCases@SaturationEffect@ImagingEngine@@AEAA_NPEAVImageBuffer@2@AEBUViewContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::SaturationEffect::ProcessEasyCases(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::ViewContext const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::SaturationEffect::ProcessEasyCases
          (SaturationEffect *this,ImageBuffer *param_1,ViewContext *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImageBuffer **param_4)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  PtrRef<ImagingEngine::VertexBuffer> *this_00;
  undefined1 auStack_78 [32];
  tagRECT local_58;
  tagRECT local_48;
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  *param_4 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_38);
    local_48._0_8_ = *(undefined8 *)(param_1->field_0x8 + 0xc);
    local_48._8_8_ = *(undefined8 *)(param_1->field_0x8 + 0x14);
    puVar3 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,&local_48);
    uVar1 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar1;
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_3);
    if (!bVar2) {
      if (*(float *)(this->pad_0x20 + 0x7f4) != 1.0) {
        return false;
      }
      this_00 = (PtrRef<ImagingEngine::VertexBuffer> *)
                Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::
                PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
                          ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_48,
                           (ColorManagementEffect *)param_1);
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo(this_00,(VertexBuffer **)param_4);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_48);
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::SetSaturationAmount
// Address: 180065834   Size: 272 bytes
// Mangled: ?SetSaturationAmount@SaturationEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::SaturationEffect::SetSaturationAmount(float) __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::SetSaturationAmount(SaturationEffect *this,float param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 *_Dst;
  undefined4 uVar3;
  long local_res10 [2];
  undefined8 local_res18;
  
  if (param_1 < 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(float *)(this->pad_0x20 + 0x7f4) != param_1) {
    *(float *)(this->pad_0x20 + 0x7f4) = param_1;
    _Dst = (undefined4 *)&this->field_0x18;
    if (1.0 <= param_1) {
      uVar2 = 0;
      do {
        uVar3 = _o_powf((float)uVar2 * 0.0019607844,1.0 / param_1);
        *_Dst = uVar3;
        uVar2 = uVar2 + 1;
        _Dst = _Dst + 1;
      } while (uVar2 < 0x1ff);
    }
    else {
      memset(_Dst,0,0x7fc);
    }
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::SetShader
// Address: 1800659e0   Size: 56 bytes
// Mangled: ?SetShader@SaturationEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::SaturationEffect::SetShader(class
   ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall ImagingEngine::SaturationEffect::SetShader(SaturationEffect *this,Shader *param_1)

{
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x820,param_1);
  lVar1 = this->field_0x820;
  DXEffect::Load((DXEffect *)(lVar1 + 0x10),&kabSaturationEffectFx,0xba0,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffect::SoftwareRender
// Address: 180065a20   Size: 247 bytes
// Mangled: ?SoftwareRender@SaturationEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::SaturationEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::SaturationEffect::SoftwareRender
          (SaturationEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = ProcessEasyCases(this,local_res10,param_2,&local_30,param_6);
  if (!bVar1) {
    local_38 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_30,param_3,&local_38);
    if (param_3 == 0) {
      ProcessBuffers<ImagingEngine::PixelARGB8>(this,local_res10,local_38);
    }
    else {
      if ((param_3 == 2) || (param_3 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      ProcessBuffers<ImagingEngine::PixelABGR32F>(this,local_res10,local_38);
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_38,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_38);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

