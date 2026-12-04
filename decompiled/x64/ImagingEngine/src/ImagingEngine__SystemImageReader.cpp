// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageReader
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageReader::~SystemImageReader
// Address: 1800a5a9c   Size: 52 bytes
// Mangled: ??1SystemImageReader@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::SystemImageReader::~SystemImageReader(void) __ptr64 */

void __thiscall ImagingEngine::SystemImageReader::~SystemImageReader(SystemImageReader *this)

{
  uint in_EDX;
  
  this->vftable = (SystemImageReader_vtbl *)&_vftable_;
  if ((SystemTextureReadLock *)this->field_0x10 != (SystemTextureReadLock *)0x0) {
    SystemTextureReadLock::_scalar_deleting_destructor_
              ((SystemTextureReadLock *)this->field_0x10,in_EDX);
    this->field_0x10 = 0;
  }
  ImageAccessor::~ImageAccessor((ImageAccessor *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::SystemImageReader::`vector_deleting_destructor'
// Address: 1800a5c10   Size: 52 bytes
// Mangled: ??_ESystemImageReader@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SystemImageReader::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemImageReader::_vector_deleting_destructor_(SystemImageReader *this,uint param_1)

{
  ~SystemImageReader(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemImageReader::Create
// Address: 1800a5d5c   Size: 186 bytes
// Mangled: ?Create@SystemImageReader@ImagingEngine@@KAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine::SystemImageReader::Create(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,class ImagingEngine::SystemImageReader * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::SystemImageReader::Create
          (ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SystemImageReader **param_3)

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
         &NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>::
          _vftable__for__ImagingEngine__SystemImageReader__;
    *(undefined ***)(local_res18[0]->pad_0x30 + 0x18) =
         &NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)(local_res18[0]->pad_0x30 + 0x28) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res18,local_res18[0]);
  pCVar1 = local_res18[0];
  Initialize((SystemImageReader *)local_res18[0],param_1,param_2);
  *param_3 = (SystemImageReader *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SystemImageReader::Initialize
// Address: 1800a60d0   Size: 272 bytes
// Mangled: ?Initialize@SystemImageReader@ImagingEngine@@IEAAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::SystemImageReader::Initialize(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SystemImageReader::Initialize
          (SystemImageReader *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  longlong lVar1;
  SystemTextureReadLock *pSVar2;
  SystemTexture *pSVar3;
  uint uVar4;
  ImageBuffer *pIVar5;
  SystemTextureReadLock *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_58 [32];
  SystemTextureReadLock *local_38;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_58;
  pIVar5 = param_1;
  ImageAccessor::Initialize
            ((ImageAccessor *)&this->field_0x8,param_1,param_2,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_30);
  uVar4 = (uint)CONCAT71((int7)((ulonglong)pIVar5 >> 8),1);
  pSVar2 = BasePrivate::New(0x28,true);
  local_38 = pSVar2;
  if (pSVar2 == (SystemTextureReadLock *)0x0) {
    pSVar2 = (SystemTextureReadLock *)0x0;
  }
  else {
    pSVar3 = ImageCache::GetReadSystemTexture((ImageCache *)param_1->field_0x8);
    pSVar2 = (SystemTextureReadLock *)
             SystemTextureReadLock::SystemTextureReadLock(pSVar2,pSVar3,&local_30);
    uVar4 = (uint)pSVar3;
  }
  this_00 = (SystemTextureReadLock *)this->field_0x10;
  if (this_00 != pSVar2) {
    if (this_00 != (SystemTextureReadLock *)0x0) {
      SystemTextureReadLock::_scalar_deleting_destructor_(this_00,uVar4);
    }
    this->field_0x10 = pSVar2;
    this_00 = pSVar2;
  }
  this->field_0x20 = this_00->field_0x8;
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
  this->field_0x30 = CONCAT44(uVar7,uVar6);
  this->field_0x38 = CONCAT44(uVar9,uVar8);
  *(undefined4 *)&this->field_0x40 =
       *(undefined4 *)(*(longlong *)(this_00->field_0x20 + 0x20) + 0x20);
  *(undefined4 *)((longlong)&this->field_0x40 + 4) = *(undefined4 *)&this_00->field_0x10;
  return;
}

