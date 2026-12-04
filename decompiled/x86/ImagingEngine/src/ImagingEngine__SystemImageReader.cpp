// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageReader
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageReader::`scalar_deleting_destructor'
// Address: 100f54a0   Size: 66 bytes
// Mangled: ??_GSystemImageReader@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::SystemImageReader::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SystemImageReader::_scalar_deleting_destructor_(SystemImageReader *this,uint param_1)

{
  SystemTextureReadLock *this_00;
  
  this->vftable = (SystemImageReader_vtbl *)&_vftable_;
  this_00 = *(SystemTextureReadLock **)&this->field_0x8;
  if (this_00 != (SystemTextureReadLock *)0x0) {
    SystemTextureReadLock::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  ImageAccessor::~ImageAccessor((ImageAccessor *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemImageReader::Create
// Address: 100f57b0   Size: 490 bytes
// Mangled: ?Create@SystemImageReader@ImagingEngine@@KGXPAVImageBuffer@2@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV12@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::SystemImageReader::Create(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const *,class ImagingEngine::SystemImageReader * *) */

void ImagingEngine::SystemImageReader::Create
               (ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
               SystemImageReader **param_3)

{
  CNodeVariable *pCVar1;
  ImageCache *this;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  ImageBuffer_vtbl *pIVar5;
  SystemTextureReadLock *pSVar6;
  ImageBuffer *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  RectT<ImagingEngine::IntegerTypes> *in_EDX;
  SystemTextureReadLock *this_00;
  ImageBuffer_vtbl *pIVar7;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4e9c;
  local_1c = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  pIVar5 = BasePrivate::New(0x40,true);
  if (pIVar5 == (ImageBuffer_vtbl *)0x0) {
    pIVar5 = (ImageBuffer_vtbl *)0x0;
  }
  else {
    pIVar5->__o__purecall_0x4 = (void *)0x0;
    pIVar5->__o__purecall_0x8 = (void *)0x0;
    pIVar5[2].__o__purecall_0xc = &Base::RefCountBaseMultiThreaded::_vftable_;
    pIVar5[2]._scalar_deleting_destructor_ = (void *)0x0;
    pIVar5->__o__purecall =
         &NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>::
          _vftable__for__ImagingEngine__SystemImageReader__;
    pIVar5[2].__o__purecall_0xc =
         &NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    pIVar5[3].__o__purecall = (void *)0x0;
    pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 4);
    pIVar7 = pIVar5;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7,uVar4);
  }
  local_14 = 0;
  ImageAccessor::Initialize
            ((ImageAccessor *)&pIVar5->__o__purecall_0x4,in_ECX,in_EDX,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_34);
  pSVar6 = BasePrivate::New(0x18,true);
  local_14 = CONCAT31(local_14._1_3_,1);
  if (pSVar6 == (SystemTextureReadLock *)0x0) {
    pSVar6 = (SystemTextureReadLock *)0x0;
    uVar4 = extraout_ECX;
  }
  else {
    this = *(ImageCache **)&in_ECX->field_0x4;
    if (*(int *)&this->field_0x20 == 0) {
      if (*(int *)((int)&this->field_0x18 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eaffff);
      }
      ImageCache::AllocateSystemBuffer(this);
      PixelBuffer::CopyFrom
                (*(PixelBuffer **)(*(int *)&this->field_0x20 + 8),
                 *(PixelBuffer **)(*(int *)((int)&this->field_0x18 + 4) + 8),(tagRECT *)0x0,
                 (tagPOINT *)0x0);
    }
    pSVar6 = (SystemTextureReadLock *)
             SystemTextureReadLock::SystemTextureReadLock
                       (pSVar6,*(SystemTexture **)(*(int *)(*(int *)&this->field_0x20 + 8) + 0x10),
                        &local_34);
    uVar4 = extraout_ECX_00;
  }
  this_00 = pIVar5->__o__purecall_0x8;
  if (this_00 != pSVar6) {
    if (this_00 != (SystemTextureReadLock *)0x0) {
      SystemTextureReadLock::_scalar_deleting_destructor_(this_00,uVar4);
    }
    pIVar5->__o__purecall_0x8 = pSVar6;
    this_00 = pSVar6;
  }
  pIVar5->_scalar_deleting_destructor_ = *(void **)(this_00->pad_0x0 + 4);
  pIVar5->__o__purecall_0xc = (void *)(*(int *)this_00->pad_0x0 / *(int *)&this_00->field_0x8);
  pvVar2 = *(void **)&this_00->field_0x10;
  pIVar5[1].__o__purecall = *(void **)((int)&this_00->field_0x8 + 4);
  pIVar5[1].__o__purecall_0x4 = pvVar2;
  if (in_EDX == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    iVar3 = *(int *)&in_ECX->field_0x4;
    local_34.left = *(undefined4 *)(iVar3 + 8);
    local_34.top = *(undefined4 *)(iVar3 + 0xc);
    local_34.right = *(undefined4 *)(iVar3 + 0x10);
    local_34.bottom = *(undefined4 *)(iVar3 + 0x14);
  }
  else {
    local_34.left = *(LONG *)in_EDX->pad_0x0;
    local_34.top = *(LONG *)(in_EDX->pad_0x0 + 4);
    local_34.right = *(LONG *)&in_EDX->field_0x8;
    local_34.bottom = *(undefined4 *)((int)&in_EDX->field_0x8 + 4);
  }
  pIVar5[1].__o__purecall_0x8 = (void *)local_34.left;
  pIVar5[1].__o__purecall_0xc = (void *)local_34.top;
  pIVar5[1]._scalar_deleting_destructor_ = (void *)local_34.right;
  pIVar5[2].__o__purecall = (void *)local_34.bottom;
  pIVar5[2].__o__purecall_0x4 =
       *(void **)(*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + 0x14) + 0x14);
  pIVar5[2].__o__purecall_0x8 = *(void **)&this_00->field_0x8;
  param_1->vftable = pIVar5;
  pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 4);
  pIVar7 = pIVar5;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pIVar7);
  pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pIVar5);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

