// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageBuffer::GetSize
// Address: 180058c18   Size: 70 bytes
// Mangled: ?GetSize@ImageBuffer@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::ImageBuffer::GetSize(void)const __ptr64 */

void __thiscall ImagingEngine::ImageBuffer::GetSize(ImageBuffer *this)

{
  undefined1 auStack_48 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.pad_0x0 = *(undefined1 (*) [8])(this->field_0x8 + 0xc);
  local_28.field_0x8 = *(undefined8 *)(this->field_0x8 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::~ImageBuffer
// Address: 1800a0cf4   Size: 88 bytes
// Mangled: ??1ImageBuffer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageBuffer::~ImageBuffer(void) __ptr64 */

void __thiscall ImagingEngine::ImageBuffer::~ImageBuffer(ImageBuffer *this)

{
  ImageCache *this_00;
  
  this->vftable = (ImageBuffer_vtbl *)&_vftable_;
  this_00 = (ImageCache *)this->field_0x8;
  if (this_00 != (ImageCache *)0x0) {
    ImageCache::Unlock(this_00);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::`scalar_deleting_destructor'
// Address: 1800a0e10   Size: 52 bytes
// Mangled: ??_GImageBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageBuffer::_scalar_deleting_destructor_(ImageBuffer *this,uint param_1)

{
  ~ImageBuffer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Clear
// Address: 1800a0e9c   Size: 804 bytes
// Mangled: ?Clear@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@PEBUPixelARGB8@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* public: void __cdecl ImagingEngine::ImageBuffer::Clear(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,enum
   API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::PixelARGB8 const * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ImageBuffer::Clear
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          PreferredBufferLocation param_2,PixelARGB8 *param_3)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  PreferredBufferLocation PVar6;
  ImagingDevice *pIVar7;
  int *piVar8;
  SystemTexture *pSVar9;
  Texture *this_00;
  int iVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  ImageCache *this_01;
  undefined1 auStack_a8 [32];
  tagRECT local_88;
  undefined1 local_78 [16];
  int local_68;
  int local_64;
  uint local_60;
  CCritSecLock local_50;
  tagRECT local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  uVar13 = (undefined1)param_2;
  local_20 = __security_cookie ^ (ulonglong)auStack_a8;
  local_40._0_8_ = *(undefined8 *)(this->field_0x8 + 0xc);
  local_40._8_8_ = *(undefined8 *)(this->field_0x8 + 0x14);
  if (param_1 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_40,(tagRECT *)param_1);
    bVar5 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_40);
    if (bVar5) {
      return;
    }
  }
  ATL::CCritSecLock::CCritSecLock(&local_50,(_RTL_CRITICAL_SECTION *)&this->field_0x18,(bool)uVar13)
  ;
  if (*(int *)&this->field_0x10 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  this_01 = (ImageCache *)this->field_0x8;
  pIVar7 = Engine::GetDevice(*(uint *)&this_01->field_0x8);
  PVar6 = 1;
  if (*(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == '\0') {
    PVar6 = param_2;
  }
  local_88._0_8_ = *(undefined8 *)((longlong)&this_01->field_0x8 + 4);
  local_88._8_8_ = *(undefined8 *)(this_01->pad_0x10 + 4);
  bVar5 = RectT<ImagingEngine::IntegerTypes>::operator==
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_40,&local_88);
  if (!bVar5) {
    PVar6 = ImageCache::SetBufferLocation(this_01,PVar6);
  }
  local_30 = *(undefined8 *)(this->field_0x8 + 0xc);
  uStack_28 = *(undefined8 *)(this->field_0x8 + 0x14);
  piVar8 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_30);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_40,*piVar8,piVar8[1]);
  if (PVar6 == 0) {
    this_00 = (Texture *)ImageCache::GetWriteVideoTexture((ImageCache *)this->field_0x8);
    PVar1 = param_3[3];
    uVar3 = *(ushort *)(param_3 + 1);
    PVar2 = *param_3;
    local_88._0_8_ = (IDirect3DSurface9 *)0x0;
    Texture::GetSurface(this_00,(IDirect3DSurface9 **)&local_88);
    Device::ColorFill((Device *)this_00->field_0x10,(IDirect3DSurface9 *)local_88._0_8_,
                      (uint)(byte)PVar1 << 0x18 | (uint)uVar3 << 8 | (uint)(byte)PVar2,&local_40);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_88);
  }
  else {
    if (PVar6 != 1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    pSVar9 = ImageCache::GetWriteSystemTexture((ImageCache *)this->field_0x8);
    SystemTextureLockBase::SystemTextureLockBase
              ((SystemTextureLockBase *)local_78,false,pSVar9,&local_40);
    if ((((param_3[3] == (PixelARGB8)0x0) && (param_3[2] == (PixelARGB8)0x0)) &&
        (param_3[1] == (PixelARGB8)0x0)) && (*param_3 == (PixelARGB8)0x0)) {
      iVar10 = local_68 * local_64;
      if (iVar10 == local_78._0_4_) {
        memset((void *)local_78._8_8_,0,(longlong)(int)(local_60 * iVar10));
      }
      else if (0 < (int)local_60) {
        uVar12 = (ulonglong)local_60;
        puVar11 = (undefined8 *)local_78._8_8_;
        do {
          memset(puVar11,0,(longlong)iVar10);
          puVar11 = (undefined8 *)((longlong)puVar11 + (longlong)(int)local_78._0_4_);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    else {
      iVar10 = local_40.top;
      if (*(int *)(this->field_0x8 + 0x1c) == 0) {
        for (; puVar11 = (undefined8 *)local_78._8_8_, iVar4 = local_40.left,
            iVar10 < local_40.bottom; iVar10 = iVar10 + 1) {
          for (; iVar4 < local_40.right; iVar4 = iVar4 + 1) {
            *(undefined4 *)puVar11 = *(undefined4 *)param_3;
            puVar11 = (undefined8 *)((longlong)puVar11 + 4);
          }
          local_78._8_8_ = local_78._8_8_ + (longlong)((int)local_78._0_4_ / local_68) * 4;
        }
      }
      else {
        if (*(int *)(this->field_0x8 + 0x1c) != 3) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fff0001);
        }
        local_88.top = (&DAT_18019c0e0)[(byte)param_3[1]];
        local_88.left = (&DAT_18019c0e0)[(byte)param_3[2]];
        local_88.bottom = (&DAT_18019c0e0)[(byte)param_3[3]];
        local_88.right = (&DAT_18019c0e0)[(byte)*param_3];
        for (; puVar11 = (undefined8 *)local_78._8_8_, iVar4 = local_40.left,
            iVar10 < local_40.bottom; iVar10 = iVar10 + 1) {
          for (; iVar4 < local_40.right; iVar4 = iVar4 + 1) {
            *puVar11 = local_88._0_8_;
            puVar11[1] = local_88._8_8_;
            puVar11 = puVar11 + 2;
          }
          local_78._8_8_ = local_78._8_8_ + (longlong)((int)local_78._0_4_ / local_68) * 2 * 8;
        }
      }
    }
    SystemTextureLockBase::~SystemTextureLockBase((SystemTextureLockBase *)local_78);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_50);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::ConvertTo
// Address: 1800a14d8   Size: 179 bytes
// Mangled: ?ConvertTo@ImageBuffer@ImagingEngine@@QEBAXW4PixelFormat@IImageBuffer@API@@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@45@PEAPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageBuffer::ConvertTo(enum
   API::IImageBuffer::PixelFormat,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const * __ptr64,enum API::IImageBuffer::PreferredBufferLocation,class ImagingEngine::ImageBuffer
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ImageBuffer::ConvertTo
          (ImageBuffer *this,PixelFormat param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4)

{
  bool bVar1;
  longlong lVar2;
  ImageBuffer *local_res8;
  tagRECT local_18;
  
  lVar2 = this->field_0x8;
  local_18._0_8_ = *(undefined8 *)(lVar2 + 0xc);
  local_18._8_8_ = *(undefined8 *)(lVar2 + 0x14);
  if (param_2 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
LAB_1800a153d:
    local_res8 = (ImageBuffer *)0x0;
    Create(*(uint *)(lVar2 + 8),(RectT<ImagingEngine::IntegerTypes> *)&local_18,param_1,&local_res8)
    ;
    PartialCopy(local_res8,this,(RectT<ImagingEngine::IntegerTypes> *)0x0,param_3);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_4);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
    return;
  }
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_18,(tagRECT *)param_2);
  bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_18);
  if (!bVar1) {
    bVar1 = RectT<ImagingEngine::IntegerTypes>::operator==(param_2,&local_18);
    if (bVar1) goto LAB_1800a153d;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcf8);
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Create
// Address: 1800a179c   Size: 177 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::ImageBuffer::Create(unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ImageBuffer::Create
          (uint param_1,RectT<ImagingEngine::IntegerTypes> *param_2,PixelFormat param_3,
          ImageBuffer **param_4)

{
  NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *local_28 [2];
  
  local_28[0] = BasePrivate::New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_28[0] != (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
             NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>(local_28[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_28,pCVar2);
  pNVar1 = local_28[0];
  ImageCache::Create(param_1,param_2,param_3,(ImageCache **)&local_28[0]->field_0x8);
  *(undefined4 *)pNVar1->pad_0x10 = 0;
  *(undefined4 *)(pNVar1->pad_0x10 + 4) = 0;
  ImageCache::Lock((ImageCache *)pNVar1->field_0x8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_28,(VertexBuffer **)param_4);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_28);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::Create
// Address: 1800a1854   Size: 157 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SAXPEAVImageCache@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::ImageBuffer::Create(class ImagingEngine::ImageCache *
   __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ImageBuffer::Create(ImageCache *param_1,ImageBuffer **param_2)

{
  NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *local_res18;
  
  local_res18 = BasePrivate::New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res18 != (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
             NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>(local_res18);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res18,pCVar2);
  pNVar1 = local_res18;
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&local_res18->field_0x8,(Shader *)param_1);
  *(undefined4 *)pNVar1->pad_0x10 = 0;
  *(undefined4 *)(pNVar1->pad_0x10 + 4) = 0;
  ImageCache::Lock((ImageCache *)pNVar1->field_0x8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res18,(VertexBuffer **)param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::GetSystemImageReader
// Address: 1800a1b64   Size: 130 bytes
// Mangled: ?GetSystemImageReader@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVSystemImageReader@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageBuffer::GetSystemImageReader(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64,class
   ImagingEngine::SystemImageReader * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageBuffer::GetSystemImageReader
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,SystemImageReader **param_2
          )

{
  int *piVar1;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x18,SUB81(param_2,0));
  if (*(int *)&this->field_0x10 == 2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  if ((*(longlong *)(this->field_0x8 + 0x20) == 0) && (*(longlong *)(this->field_0x8 + 0x28) == 0))
  {
    *param_2 = (SystemImageReader *)0x0;
  }
  else {
    SystemImageReader::Create(this,param_1,param_2);
    *(undefined4 *)&this->field_0x10 = 1;
    piVar1 = (int *)((longlong)&this->field_0x10 + 4);
    *piVar1 = *piVar1 + 1;
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::GetSystemImageWriter
// Address: 1800a1d18   Size: 104 bytes
// Mangled: ?GetSystemImageWriter@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVSystemImageWriter@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageBuffer::GetSystemImageWriter(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64,class
   ImagingEngine::SystemImageWriter * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageBuffer::GetSystemImageWriter
          (ImageBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,SystemImageWriter **param_2
          )

{
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x18,SUB81(param_2,0));
  if (*(int *)&this->field_0x10 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  SystemImageWriter::Create(this,param_1,param_2);
  *(undefined4 *)&this->field_0x10 = 2;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBuffer::PartialCopy
// Address: 1800a1ea8   Size: 121 bytes
// Mangled: ?PartialCopy@ImageBuffer@ImagingEngine@@QEAAXAEBV12@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageBuffer::PartialCopy(class ImagingEngine::ImageBuffer
   const & __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const *
   __ptr64,enum API::IImageBuffer::PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine::ImageBuffer::PartialCopy
          (ImageBuffer *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3)

{
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x18,SUB81(param_2,0));
  if ((*(int *)&this->field_0x10 != 0) || (*(int *)&param_1->field_0x10 == 2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  ImageCache::CopyFrom
            ((ImageCache *)this->field_0x8,(ImageCache *)param_1->field_0x8,param_2,param_3);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

