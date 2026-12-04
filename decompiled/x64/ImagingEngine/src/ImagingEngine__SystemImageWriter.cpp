// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageWriter
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageWriter::~SystemImageWriter
// Address: 1800a5ad8   Size: 52 bytes
// Mangled: ??1SystemImageWriter@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::SystemImageWriter::~SystemImageWriter(void) __ptr64 */

void __thiscall ImagingEngine::SystemImageWriter::~SystemImageWriter(SystemImageWriter *this)

{
  uint in_EDX;
  
  this->vftable = (SystemImageWriter_vtbl *)&_vftable_;
  if ((SystemTextureWriteLock *)this->field_0x10 != (SystemTextureWriteLock *)0x0) {
    SystemTextureWriteLock::_scalar_deleting_destructor_
              ((SystemTextureWriteLock *)this->field_0x10,in_EDX);
    this->field_0x10 = 0;
  }
  ImageAccessor::~ImageAccessor((ImageAccessor *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::SystemImageWriter::`scalar_deleting_destructor'
// Address: 1800a5ca0   Size: 52 bytes
// Mangled: ??_GSystemImageWriter@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SystemImageWriter::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemImageWriter::_scalar_deleting_destructor_(SystemImageWriter *this,uint param_1)

{
  ~SystemImageWriter(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemImageWriter::Create
// Address: 1800a5e20   Size: 186 bytes
// Mangled: ?Create@SystemImageWriter@ImagingEngine@@KAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine::SystemImageWriter::Create(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,class ImagingEngine::SystemImageWriter * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::SystemImageWriter::Create
          (ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SystemImageWriter **param_3)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res18 [2];
  
  local_res18[0] = BasePrivate::New(0x60,true);
  if (local_res18[0] != (ColorManagementEffect *)0x0) {
    local_res18[0]->field_0x8 = 0;
    local_res18[0]->field_0x10 = 0;
    *(undefined4 *)(local_res18[0]->pad_0x30 + 0x20) = 0;
    local_res18[0]->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::
          _vftable__for__ImagingEngine__SystemImageWriter__;
    *(undefined ***)(local_res18[0]->pad_0x30 + 0x18) =
         &NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)(local_res18[0]->pad_0x30 + 0x28) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res18,local_res18[0]);
  pCVar1 = local_res18[0];
  Initialize((SystemImageWriter *)local_res18[0],param_1,param_2);
  *param_3 = (SystemImageWriter *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SystemImageWriter::Initialize
// Address: 1800a61e8   Size: 269 bytes
// Mangled: ?Initialize@SystemImageWriter@ImagingEngine@@IEAAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::SystemImageWriter::Initialize(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SystemImageWriter::Initialize
          (SystemImageWriter *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  longlong lVar1;
  SystemTextureLockBase *pSVar2;
  SystemTexture *pSVar3;
  uint uVar4;
  ImageBuffer *pIVar5;
  SystemTextureLockBase *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  pIVar5 = param_1;
  ImageAccessor::Initialize
            ((ImageAccessor *)&this->field_0x8,param_1,param_2,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_38);
  uVar4 = (uint)CONCAT71((int7)((ulonglong)pIVar5 >> 8),1);
  pSVar2 = BasePrivate::New(0x28,true);
  local_48 = pSVar2;
  if (pSVar2 == (SystemTextureLockBase *)0x0) {
    pSVar2 = (SystemTextureLockBase *)0x0;
  }
  else {
    pSVar3 = ImageCache::GetReadWriteSystemTexture((ImageCache *)param_1->field_0x8);
    uVar4 = 0;
    SystemTextureLockBase::SystemTextureLockBase(pSVar2,false,pSVar3,&local_38);
  }
  this_00 = (SystemTextureLockBase *)this->field_0x10;
  if (this_00 != pSVar2) {
    if (this_00 != (SystemTextureLockBase *)0x0) {
      SystemTextureWriteLock::_scalar_deleting_destructor_((SystemTextureWriteLock *)this_00,uVar4);
    }
    this->field_0x10 = pSVar2;
    this_00 = pSVar2;
  }
  this->field_0x20 = *(undefined8 *)(this_00->pad_0x0 + 8);
  *(int *)&this->field_0x18 = *(int *)this_00->pad_0x0 / *(int *)&this_00->field_0x10;
  this->field_0x28 = *(undefined8 *)((longlong)&this_00->field_0x10 + 4);
  if (param_2 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    lVar1 = param_1->field_0x8;
    uVar6 = *(undefined4 *)(lVar1 + 0xc);
    uVar7 = *(undefined4 *)(lVar1 + 0x10);
    uVar8 = *(undefined4 *)(lVar1 + 0x14);
    uVar9 = *(undefined4 *)(lVar1 + 0x18);
  }
  else {
    uVar6 = *(undefined4 *)param_2->pad_0x0;
    uVar7 = *(undefined4 *)(param_2->pad_0x0 + 4);
    uVar8 = *(undefined4 *)&param_2->field_0x8;
    uVar9 = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  }
  local_48 = (SystemTextureLockBase *)CONCAT44(uVar7,uVar6);
  this->field_0x30 = local_48;
  this->field_0x38 = CONCAT44(uVar9,uVar8);
  *(undefined4 *)&this->field_0x40 = *(undefined4 *)(this_00->field_0x20 + 0x20);
  *(undefined4 *)((longlong)&this->field_0x40 + 4) = *(undefined4 *)&this_00->field_0x10;
  return;
}

