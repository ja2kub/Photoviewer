// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageBuffer::`scalar_deleting_destructor'
// Address: 100ef300   Size: 37 bytes
// Mangled: ??_GImageBuffer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageBuffer::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageBuffer::_scalar_deleting_destructor_(ImageBuffer *this,uint param_1)

{
  ~ImageBuffer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Create
// Address: 100ef370   Size: 344 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SGXPAVImageCache@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ImageBuffer::Create(class ImagingEngine::ImageCache
   *,class ImagingEngine::ImageBuffer * *) */

void ImagingEngine::ImageBuffer::Create(ImageCache *param_1,ImageBuffer **param_2)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 *in_EDX;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c43f7;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = BasePrivate::New(0x34,true);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&_vftable_;
    piVar4[1] = 0;
    local_8 = 1;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(piVar4 + 4));
    piVar4[10] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar4[0xb] = 0;
    *piVar4 = (int)&NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__ImageBuffer__;
    piVar4[10] = (int)&NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
    piVar4[0xc] = 0;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
      piVar5 = piVar4;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5,uVar3);
    }
  }
  local_8 = 2;
  if (in_ECX != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  piVar5 = (int *)piVar4[1];
  if (piVar5 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  piVar4[1] = (int)in_ECX;
  piVar4[2] = 0;
  piVar4[3] = 0;
  if (in_ECX[9] == 0) {
    if ((MemoryHandle *)in_ECX[7] != (MemoryHandle *)0x0) {
      bVar2 = MemoryHandle::Lock((MemoryHandle *)in_ECX[7]);
      if (!bVar2) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(in_ECX + 7));
      }
    }
    if ((MemoryHandle *)in_ECX[8] != (MemoryHandle *)0x0) {
      bVar2 = MemoryHandle::Lock((MemoryHandle *)in_ECX[8]);
      if (!bVar2) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(in_ECX + 8));
      }
    }
  }
  in_ECX[9] = in_ECX[9] + 1;
  *in_EDX = piVar4;
  pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
  piVar5 = piVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar5);
  pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Create
// Address: 100ef4d0   Size: 571 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SGXIABU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ImageBuffer::Create(unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::ImageBuffer * *) */

void ImagingEngine::ImageBuffer::Create
               (uint param_1,RectT<ImagingEngine::IntegerTypes> *param_2,PixelFormat param_3,
               ImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  int *in_EDX;
  int *piVar10;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c444f;
  local_1c = ExceptionList;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  piVar8 = BasePrivate::New(0x34,true);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    *piVar8 = (int)&_vftable_;
    piVar8[1] = 0;
    local_14 = 1;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(piVar8 + 4));
    piVar8[10] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar8[0xb] = 0;
    *piVar8 = (int)&NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__ImageBuffer__;
    piVar8[10] = (int)&NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
    piVar8[0xc] = 0;
    if (piVar8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
      piVar9 = piVar8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar9,uVar7);
    }
  }
  local_14 = 2;
  piVar9 = BasePrivate::New(0x34,true);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9[7] = 0;
    piVar9[8] = 0;
    piVar9[10] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar9[0xb] = 0;
    *piVar9 = (int)&NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__ImageCache__;
    piVar9[10] = (int)&NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
    piVar9[0xc] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
    piVar10 = piVar9;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar10);
  }
  local_14._0_1_ = 3;
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  piVar9[1] = in_ECX;
  iVar2 = *in_EDX;
  iVar3 = in_EDX[1];
  iVar4 = in_EDX[2];
  iVar5 = in_EDX[3];
  piVar9[6] = param_1;
  piVar9[9] = 0;
  piVar9[2] = iVar2;
  piVar9[3] = iVar3;
  piVar9[4] = iVar4;
  piVar9[5] = iVar5;
  if ((piVar9[4] <= piVar9[2]) || (piVar9[5] <= piVar9[3])) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf8);
  }
  piVar8[1] = (int)piVar9;
  pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
  piVar10 = piVar9;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar10);
  local_14 = CONCAT31(local_14._1_3_,2);
  pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar9);
  iVar2 = piVar8[1];
  piVar8[2] = 0;
  piVar8[3] = 0;
  if (*(int *)(iVar2 + 0x24) == 0) {
    if (*(MemoryHandle **)(iVar2 + 0x1c) != (MemoryHandle *)0x0) {
      bVar6 = MemoryHandle::Lock(*(MemoryHandle **)(iVar2 + 0x1c));
      if (!bVar6) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(iVar2 + 0x1c));
      }
    }
    if (*(MemoryHandle **)(iVar2 + 0x20) != (MemoryHandle *)0x0) {
      bVar6 = MemoryHandle::Lock(*(MemoryHandle **)(iVar2 + 0x20));
      if (!bVar6) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(iVar2 + 0x20));
      }
    }
  }
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
  *(int **)param_2->pad_0x0 = piVar8;
  pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
  piVar9 = piVar8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar9);
  pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar8);
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::~ImageBuffer
// Address: 100f0550   Size: 142 bytes
// Mangled: ??1ImageBuffer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::ImageBuffer::~ImageBuffer(void) */

void __thiscall ImagingEngine::ImageBuffer::~ImageBuffer(ImageBuffer *this)

{
  undefined1 *puVar1;
  CNodeVariable *this_00;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c468b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (ImageBuffer_vtbl *)&_vftable_;
  puVar1 = &this->field_0x4;
  local_8 = 1;
  if (*(ImageCache **)puVar1 != (ImageCache *)0x0) {
    local_8 = 2;
    ImageCache::Unlock(*(ImageCache **)puVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
  piVar2 = *(int **)puVar1;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    *(undefined4 *)puVar1 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Clear
// Address: 100f05f0   Size: 988 bytes
// Mangled: ?Clear@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@PBUPixelARGB8@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageBuffer::Clear(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,enum API::IImageBuffer::PreferredBufferLocation,struct
   ImagingEngine::PixelARGB8 const *) */

void __thiscall
ImagingEngine::ImageBuffer::Clear
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          PreferredBufferLocation param_2,PixelARGB8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ImageCache *this_00;
  bool bVar3;
  undefined1 *puVar4;
  int *piVar5;
  SystemTexture *pSVar6;
  ImageBuffer *pIVar7;
  VideoTexture *this_01;
  undefined4 *puVar8;
  int iVar9;
  undefined2 in_FPUControlWord;
  tagPOINT atStack_78 [2];
  LPCRITICAL_SECTION local_64;
  char local_60;
  PreferredBufferLocation local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined1 local_4c [8];
  int local_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_4c + 0x48;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c46c5;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (uint)(local_4c + 0x3c);
  ExceptionList = &local_1c;
  iVar9 = *(int *)&this->field_0x4;
  local_34.left = *(int *)(iVar9 + 8);
  local_34.top = *(undefined4 *)(iVar9 + 0xc);
  local_34.right = *(int *)(iVar9 + 0x10);
  local_34.bottom = *(int *)(iVar9 + 0x14);
  local_50 = this;
  puVar4 = local_4c + 0x48;
  if (param_1 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_34,(tagRECT *)param_1);
    if ((local_34.left < local_34.right) && (local_34.top < local_34.bottom)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    puVar4 = puStack_20;
    if (bVar3) goto LAB_100f09ac;
  }
  puStack_20 = puVar4;
  local_64 = (LPCRITICAL_SECTION)&this->field_0x10;
  local_60 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_64);
  local_14 = 0;
  if (*(int *)&this->field_0x8 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  this_00 = *(ImageCache **)&this->field_0x4;
  if ((((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 !=
         '\0') || (*(int *)&this_00->field_0x4 == -1)) ||
      (iVar9 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                 field_0x4 + 8 + *(int *)&this_00->field_0x4 * 0xc), this = local_50
      , iVar9 == -1)) ||
     (piVar5 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                  field_0x4 + 4 + iVar9 * 0xc), piVar5 == (int *)0x0)) {
    piVar5 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x10 + 4);
  }
  atStack_78[0].x = *(LONG *)&this_00->field_0x10;
  atStack_78[0].y = *(int *)((int)&this_00->field_0x10 + 4);
  local_5c = 1;
  if (*(char *)(*piVar5 + 0x40) == '\0') {
    local_5c = param_2;
  }
  if (((local_34.left == *(int *)&this_00->field_0x8) &&
      ((ImageBuffer *)local_34.top == *(ImageBuffer **)((int)&this_00->field_0x8 + 4))) &&
     ((local_34.right == atStack_78[0].x && (local_34.bottom == atStack_78[0].y)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    local_5c = ImageCache::SetBufferLocation(this_00,local_5c);
  }
  iVar9 = *(int *)&this->field_0x4;
  local_58 = 0;
  local_44 = *(int *)(iVar9 + 8);
  iStack_40 = *(int *)(iVar9 + 0xc);
  iStack_3c = *(int *)(iVar9 + 0x10);
  uStack_38 = *(undefined4 *)(iVar9 + 0x14);
  local_54 = (undefined4 *)0x0;
  piVar5 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_58,atStack_78);
  iVar9 = piVar5[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_34,*piVar5);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_34,iVar9);
  pIVar7 = local_50;
  if (local_5c == 0) {
    this_01 = ImageCache::GetWriteVideoTexture(*(ImageCache **)&local_50->field_0x4);
    VideoTexture::ColorFill(this_01,*(ulong *)param_3,&local_34);
  }
  else {
    if (local_5c != 1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    pSVar6 = ImageCache::GetWriteSystemTexture(*(ImageCache **)&local_50->field_0x4);
    SystemTextureLockBase::SystemTextureLockBase
              ((SystemTextureLockBase *)local_4c,false,pSVar6,&local_34);
    local_14 = CONCAT31(local_14._1_3_,1);
    if (((param_3[3] == (PixelARGB8)0x0) && (param_3[2] == (PixelARGB8)0x0)) &&
       ((param_3[1] == (PixelARGB8)0x0 && (*param_3 == (PixelARGB8)0x0)))) {
      local_54 = (undefined4 *)(local_44 * iStack_40);
      if (local_54 == (undefined4 *)local_4c._0_4_) {
        memset((void *)local_4c._4_4_,0,iStack_3c * (int)local_54);
        SystemTextureWriteLock::~SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
      else {
        puVar8 = (undefined4 *)local_4c._4_4_;
        iVar9 = iStack_3c;
        if (iStack_3c < 1) goto LAB_100f095c;
        do {
          memset(puVar8,0,(size_t)local_54);
          puVar8 = (undefined4 *)((int)puVar8 + local_4c._0_4_);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        SystemTextureWriteLock::~SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
    }
    else {
      iVar9 = *(int *)(*(int *)&pIVar7->field_0x4 + 0x18);
      if (iVar9 == 0) {
        local_54 = (undefined4 *)local_4c._4_4_;
        for (local_50 = (ImageBuffer *)local_34.top; puVar8 = local_54, iVar9 = local_34.left,
            (int)local_50 < local_34.bottom; local_50 = (ImageBuffer *)((int)&local_50->vftable + 1)
            ) {
          for (; iVar9 < local_34.right; iVar9 = iVar9 + 1) {
            *puVar8 = *(undefined4 *)param_3;
            puVar8 = puVar8 + 1;
          }
          local_54 = local_54 + (int)local_4c._0_4_ / local_44;
        }
LAB_100f095c:
        SystemTextureWriteLock::~SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
      else {
        if (iVar9 != 3) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fff0001);
        }
        local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
        atStack_78[0].y = (&DAT_10012640)[(byte)param_3[3]];
        uVar1 = (&DAT_10012640)[(byte)param_3[2]];
        uVar2 = (&DAT_10012640)[(byte)param_3[1]];
        atStack_78[0].x = (&DAT_10012640)[(byte)*param_3];
        local_54 = (undefined4 *)local_4c._4_4_;
        for (pIVar7 = (ImageBuffer *)local_34.top; puVar8 = local_54, iVar9 = local_34.left,
            (int)pIVar7 < local_34.bottom; pIVar7 = (ImageBuffer *)((int)&pIVar7->vftable + 1)) {
          for (; iVar9 < local_34.right; iVar9 = iVar9 + 1) {
            *puVar8 = uVar1;
            puVar8[1] = uVar2;
            puVar8[2] = atStack_78[0].x;
            puVar8[3] = atStack_78[0].y;
            puVar8 = puVar8 + 4;
          }
          local_54 = local_54 + ((int)local_4c._0_4_ / local_44) * 4;
        }
        local_50 = (ImageBuffer *)CONCAT22((short)((uint)pIVar7 >> 0x10),in_FPUControlWord);
        SystemTextureWriteLock::~SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
    }
  }
  if (local_60 != '\0') {
    LeaveCriticalSection(local_64);
  }
LAB_100f09ac:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_4c + 0x3c));
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::PartialCopy
// Address: 100f0a70   Size: 143 bytes
// Mangled: ?PartialCopy@ImageBuffer@ImagingEngine@@QAEXABV12@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageBuffer::PartialCopy(class ImagingEngine::ImageBuffer
   const &,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const *,enum
   API::IImageBuffer::PreferredBufferLocation) */

void __thiscall
ImagingEngine::ImageBuffer::PartialCopy
          (ImageBuffer *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3)

{
  LPCRITICAL_SECTION local_1c;
  char local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c470d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (LPCRITICAL_SECTION)&this->field_0x10;
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  if ((*(int *)&this->field_0x8 != 0) || (*(int *)&param_1->field_0x8 == 2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  ImageCache::CopyFrom
            (*(ImageCache **)&this->field_0x4,*(ImageCache **)&param_1->field_0x4,param_2,param_3);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::ConvertTo
// Address: 100f0b10   Size: 262 bytes
// Mangled: ?ConvertTo@ImageBuffer@ImagingEngine@@QBEXW4PixelFormat@IImageBuffer@API@@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@45@PAPAV12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageBuffer::ConvertTo(enum
   API::IImageBuffer::PixelFormat,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const *,enum API::IImageBuffer::PreferredBufferLocation,class ImagingEngine::ImageBuffer *
   *)const  */

void __thiscall
ImagingEngine::ImageBuffer::ConvertTo
          (ImageBuffer *this,PixelFormat param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar4;
  ImageBuffer *pIVar5;
  RectT<ImagingEngine::IntegerTypes> local_38;
  ImageBuffer *local_28;
  ImageBuffer *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c473d;
  local_1c = ExceptionList;
  puVar3 = (undefined1 *)((uint)___security_cookie ^ (int)register0x00000010 - 0x10);
  ExceptionList = &local_1c;
  local_24 = *(ImageBuffer **)&this->field_0x4;
  local_38.pad_0x0._0_4_ = *(int *)((int)local_24 + 8);
  local_38.pad_0x0._4_4_ = *(int *)((int)local_24 + 0xc);
  local_38.field_0x8._0_4_ = *(int *)((int)local_24 + 0x10);
  local_38.field_0x8._4_4_ = *(int *)((int)local_24 + 0x14);
  local_28 = this;
  puVar2 = (undefined1 *)((int)register0x00000010 + -4);
  if ((param_2 != (RectT<ImagingEngine::IntegerTypes> *)0x0) &&
     ((((RectT<ImagingEngine::IntegerTypes>::Intersect(&local_38,(tagRECT *)param_2),
        (int)local_38.field_0x8 <= (int)local_38.pad_0x0._0_4_ ||
        (local_38.field_0x8._4_4_ <= (int)local_38.pad_0x0._4_4_)) ||
       (*(int *)param_2->pad_0x0 != local_38.pad_0x0._0_4_)) ||
      (((*(int *)(param_2->pad_0x0 + 4) != local_38.pad_0x0._4_4_ ||
        (*(int *)&param_2->field_0x8 != (int)local_38.field_0x8)) ||
       (puVar2 = puStack_20, *(int *)((int)&param_2->field_0x8 + 4) != local_38.field_0x8._4_4_)))))
     ) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf8);
  }
  puStack_20 = puVar2;
  local_24 = (ImageBuffer *)0x0;
  local_14 = 0;
  Create(param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_24,(PixelFormat)puVar3,unaff_EDI);
  pIVar4 = local_24;
  PartialCopy(local_24,local_28,(RectT<ImagingEngine::IntegerTypes> *)0x0,param_3);
  *param_4 = pIVar4;
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x4;
    pIVar5 = pIVar4;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::GetSystemImageReader
// Address: 100f0c20   Size: 166 bytes
// Mangled: ?GetSystemImageReader@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVSystemImageReader@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageBuffer::GetSystemImageReader(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const *,class
   ImagingEngine::SystemImageReader * *) */

void __thiscall
ImagingEngine::ImageBuffer::GetSystemImageReader
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,SystemImageReader **param_2
          )

{
  int *piVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  SystemImageReader **unaff_ESI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c476d;
  local_10 = ExceptionList;
  pRVar2 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (int)register0x00000010 - 4U)
  ;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&this->field_0x10;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&this->field_0x8 == 2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  if ((*(int *)(*(int *)&this->field_0x4 + 0x1c) == 0) &&
     (*(int *)(*(int *)&this->field_0x4 + 0x20) == 0)) {
    *param_2 = (SystemImageReader *)0x0;
  }
  else {
    SystemImageReader::Create((ImageBuffer *)param_2,pRVar2,unaff_ESI);
    piVar1 = (int *)((int)&this->field_0x8 + 4);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)&this->field_0x8 = 1;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::GetSystemImageWriter
// Address: 100f0cd0   Size: 137 bytes
// Mangled: ?GetSystemImageWriter@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVSystemImageWriter@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageBuffer::GetSystemImageWriter(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const *,class
   ImagingEngine::SystemImageWriter * *) */

void __thiscall
ImagingEngine::ImageBuffer::GetSystemImageWriter
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,SystemImageWriter **param_2
          )

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  SystemImageWriter **unaff_ESI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c476d;
  local_10 = ExceptionList;
  pRVar1 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (int)register0x00000010 - 4U)
  ;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&this->field_0x10;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&this->field_0x8 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  SystemImageWriter::Create((ImageBuffer *)param_2,pRVar1,unaff_ESI);
  *(undefined4 *)&this->field_0x8 = 2;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

