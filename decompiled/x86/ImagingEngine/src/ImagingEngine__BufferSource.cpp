// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferSource
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferSource::`scalar_deleting_destructor'
// Address: 100fb700   Size: 38 bytes
// Mangled: ??_GBufferSource@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BufferSource::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BufferSource::_scalar_deleting_destructor_(BufferSource *this,uint param_1)

{
  this->vftable = (BufferSource_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferSource::GetInputBuffer
// Address: 100fb770   Size: 777 bytes
// Mangled: ?GetInputBuffer@BufferSource@ImagingEngine@@UBE_NIABUViewContext@2@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::BufferSource::GetInputBuffer(unsigned int,struct
   ImagingEngine::ViewContext const &,struct ImagingEngine::SourceContext *,class
   ImagingEngine::ImageBuffer * *)const  */

bool __thiscall
ImagingEngine::BufferSource::GetInputBuffer
          (BufferSource *this,uint param_1,ViewContext *param_2,SourceContext *param_3,
          ImageBuffer **param_4)

{
  byte bVar1;
  CNodeVariable *pCVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  Quadrilateral *pQVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  Quadrilateral local_c0;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_28;
  float local_24;
  float local_1c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c56b0;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = uVar6;
  if (*(uint *)(*(int *)&this->field_0x4 + 0x28) <= param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  piVar9 = *(int **)(*(int *)(*(int *)&this->field_0x4 + 0x24) + param_1 * 4);
  if (piVar9 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
    piVar12 = piVar9;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar12,uVar6);
  }
  local_8 = 0;
  if (piVar9 == (int *)0x0) {
    *param_4 = (ImageBuffer *)0x0;
  }
  else {
    if ((((*(int *)(param_2 + 0x20) == 0) && (*(int *)(param_2 + 0x24) == 0)) &&
        (*(float *)(param_2 + 100) == 1.0)) && (*(float *)(param_2 + 0xa4) == 1.0)) {
      bVar1 = *(byte *)&this->field_0x10;
      uVar11 = *(undefined4 *)((int)&this->field_0x8 + 4);
      uVar10 = *(undefined4 *)&this->field_0x8;
    }
    else {
      local_8 = 1;
      pQVar8 = &local_c0;
      iVar7 = 4;
      do {
        RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  ((RectT<ImagingEngine::IntegerTypes> *)pQVar8);
        pQVar8 = (Quadrilateral *)&pQVar8->field_0x8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_8 = local_8 & 0xffffff00;
      pQVar8 = &local_c0;
      for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)pQVar8->pad_0x0 = *(undefined4 *)param_2;
        param_2 = param_2 + 4;
        pQVar8 = (Quadrilateral *)(pQVar8->pad_0x0 + 4);
      }
      Quadrilateral::AdjustForInflation(&local_c0,(SizeT<ImagingEngine::IntegerTypes> *)&local_a0);
      fVar4 = local_1c;
      fVar3 = local_5c;
      if ((local_5c != 1.0) && (local_5c != 0.0)) {
        local_98 = local_98 / local_5c;
        local_5c = 1.0;
        local_94 = local_94 / fVar3;
        local_8c = local_8c / fVar3;
        local_88 = local_88 / fVar3;
        local_84 = local_84 / fVar3;
        local_7c = local_7c / fVar3;
        local_68 = local_68 / fVar3;
        local_64 = local_64 / fVar3;
      }
      if ((local_1c != 1.0) && (local_1c != 0.0)) {
        local_58 = local_58 / local_1c;
        local_1c = 1.0;
        local_54 = local_54 / fVar4;
        local_4c = local_4c / fVar4;
        local_48 = local_48 / fVar4;
        local_44 = local_44 / fVar4;
        local_3c = local_3c / fVar4;
        local_28 = local_28 / fVar4;
        local_24 = local_24 / fVar4;
      }
      bVar1 = *(byte *)&this->field_0x10;
      uVar11 = *(undefined4 *)((int)&this->field_0x8 + 4);
      param_2 = (ViewContext *)&local_c0;
      uVar10 = *(undefined4 *)&this->field_0x8;
      local_a0 = 0;
      local_9c = 0;
    }
    uVar6 = (uint)bVar1;
    pCVar2 = *(CNodeVariable **)(*piVar9 + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(param_2,uVar10,uVar11,uVar6,param_3,param_4);
    pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar9);
  }
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return (bool)uVar5;
}

// ==========================================================================
// ImagingEngine::BufferSource::CreateBuffer
// Address: 100fba80   Size: 134 bytes
// Mangled: ?CreateBuffer@BufferSource@ImagingEngine@@QBEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::BufferSource::CreateBuffer(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::ImageBuffer * *)const  */

void __thiscall
ImagingEngine::BufferSource::CreateBuffer
          (BufferSource *this,RectT<ImagingEngine::IntegerTypes> *param_1,PixelFormat param_2,
          ImageBuffer **param_3)

{
  CNodeVariable *pCVar1;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar2;
  ImageBuffer *pIVar3;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcefd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 0;
  ImageBuffer::Create(param_2,(RectT<ImagingEngine::IntegerTypes> *)&local_14,
                      (PixelFormat)((uint)___security_cookie ^ (int)register0x00000010 - 4),
                      unaff_EDI);
  pIVar2 = local_14;
  *param_3 = local_14;
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x4;
    pIVar3 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar3);
    pCVar1 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::BufferSource::CreateBufferFromCache
// Address: 100fbb10   Size: 155 bytes
// Mangled: ?CreateBufferFromCache@BufferSource@ImagingEngine@@QBE_NPAVImageCache@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100fbb5f) */
/* WARNING: Removing unreachable block (ram,0x100fbb85) */
/* public: bool __thiscall ImagingEngine::BufferSource::CreateBufferFromCache(class
   ImagingEngine::ImageCache *,class ImagingEngine::ImageBuffer * *)const  */

bool __thiscall
ImagingEngine::BufferSource::CreateBufferFromCache
          (BufferSource *this,ImageCache *param_1,ImageBuffer **param_2)

{
  bool bVar1;
  ImageBuffer **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1d2d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ImageBuffer::Create((ImageCache *)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
  *param_2 = (ImageBuffer *)0x0;
  if ((*(int *)((int)&param_1->field_0x18 + 4) == 0) && (*(int *)&param_1->field_0x20 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// ImagingEngine::BufferSource::GetMaxImageBufferSize
// Address: 100fbbc0   Size: 74 bytes
// Mangled: ?GetMaxImageBufferSize@BufferSource@ImagingEngine@@QBE?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::BufferSource::GetMaxImageBufferSize(void)const  */

void __thiscall ImagingEngine::BufferSource::GetMaxImageBufferSize(BufferSource *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_stack_00000004;
  
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 = *(int *)((int)&this->field_0x10 + 4), iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 != -1) &&
       (piVar3 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar3 != (int *)0x0))
    goto LAB_100fbbf6;
  }
  piVar3 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_100fbbf6:
  uVar2 = *(undefined4 *)(*piVar3 + 0x4c);
  *in_stack_00000004 = *(undefined4 *)(*piVar3 + 0x48);
  in_stack_00000004[1] = uVar2;
  return;
}

// ==========================================================================
// ImagingEngine::BufferSource::IsFormatSupportedInHardware
// Address: 100fbc10   Size: 62 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSource@ImagingEngine@@QBE_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::BufferSource::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat)const  */

bool __thiscall
ImagingEngine::BufferSource::IsFormatSupportedInHardware(BufferSource *this,PixelFormat param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 = *(int *)((int)&this->field_0x10 + 4), iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 != -1) &&
       (puVar3 = *(undefined4 **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar3 != (undefined4 *)0x0))
    goto LAB_100fbc46;
  }
  puVar3 = *(undefined4 **)
            ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 + 4)
  ;
LAB_100fbc46:
  bVar2 = Device::IsFormatSupportedInHardware((Device *)*puVar3,param_1);
  return bVar2;
}

// ==========================================================================
// ImagingEngine::BufferSource::GetInputBounds
// Address: 100fbc60   Size: 213 bytes
// Mangled: ?GetInputBounds@BufferSource@ImagingEngine@@QBE_NIW4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::BufferSource::GetInputBounds(unsigned int,enum
   API::BoundsType,struct ImagingEngine::Quadrilateral *)const  */

bool __thiscall
ImagingEngine::BufferSource::GetInputBounds
          (BufferSource *this,uint param_1,BoundsType param_2,Quadrilateral *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(uint *)(*(int *)&this->field_0x4 + 0x28) <= param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  piVar7 = *(int **)(*(int *)(*(int *)&this->field_0x4 + 0x24) + param_1 * 4);
  if (piVar7 == (int *)0x0) {
    *(undefined4 *)param_3->pad_0x0 = 0;
    *(undefined4 *)(param_3->pad_0x0 + 4) = 0;
    *(undefined4 *)&param_3->field_0x8 = 0;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = 0;
    *(undefined4 *)&param_3->field_0x10 = 0;
    *(undefined4 *)((int)&param_3->field_0x10 + 4) = 0;
    *(undefined4 *)&param_3->field_0x18 = 0;
    *(undefined4 *)((int)&param_3->field_0x18 + 4) = 0;
    return false;
  }
  pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
  piVar6 = piVar7;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  if (param_2 == 0) {
    iVar2 = piVar7[0x49];
    iVar3 = piVar7[0x4a];
    iVar4 = piVar7[0x4b];
    *(int *)param_3->pad_0x0 = piVar7[0x48];
    *(int *)(param_3->pad_0x0 + 4) = iVar2;
    *(int *)&param_3->field_0x8 = iVar3;
    *(int *)((int)&param_3->field_0x8 + 4) = iVar4;
    iVar2 = piVar7[0x4c];
    iVar3 = piVar7[0x4d];
    iVar4 = piVar7[0x4e];
    iVar5 = piVar7[0x4f];
  }
  else {
    if (param_2 != 1) goto LAB_100fbcd7;
    iVar2 = piVar7[0x51];
    iVar3 = piVar7[0x52];
    iVar4 = piVar7[0x53];
    *(int *)param_3->pad_0x0 = piVar7[0x50];
    *(int *)(param_3->pad_0x0 + 4) = iVar2;
    *(int *)&param_3->field_0x8 = iVar3;
    *(int *)((int)&param_3->field_0x8 + 4) = iVar4;
    iVar2 = piVar7[0x54];
    iVar3 = piVar7[0x55];
    iVar4 = piVar7[0x56];
    iVar5 = piVar7[0x57];
  }
  *(int *)&param_3->field_0x10 = iVar2;
  *(int *)((int)&param_3->field_0x10 + 4) = iVar3;
  *(int *)&param_3->field_0x18 = iVar4;
  *(int *)((int)&param_3->field_0x18 + 4) = iVar5;
LAB_100fbcd7:
  pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar7);
  return true;
}

