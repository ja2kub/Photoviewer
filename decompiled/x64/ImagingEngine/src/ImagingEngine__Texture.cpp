// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Texture
#include "../types.h"

// ==========================================================================
// ImagingEngine::Texture::Texture
// Address: 18009d640   Size: 103 bytes
// Mangled: ??0Texture@ImagingEngine@@IEAA@PEAVDevice@1@AEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::Texture::Texture(class ImagingEngine::Device * __ptr64,struct
   tagSIZE const & __ptr64,enum API::IImageBuffer::PixelFormat,bool) __ptr64 */

Texture * __thiscall
ImagingEngine::Texture::Texture
          (Texture *this,Device *param_1,tagSIZE *param_2,PixelFormat param_3,bool param_4)

{
  int iVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this->field_0x10 = param_1;
  iVar1 = *(int *)param_2;
  *(int *)&this->field_0x18 = iVar1;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = *(undefined4 *)(param_2 + 4);
  *(PixelFormat *)&this->field_0x20 = param_3;
  *(bool *)((longlong)&this->field_0x20 + 4) = param_4;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  if ((iVar1 < 1) || (*(int *)((longlong)&this->field_0x18 + 4) < 1)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  PixelFormats::VerifyFormatOrThrow(param_3);
  return this;
}

// ==========================================================================
// ImagingEngine::Texture::~Texture
// Address: 18009d728   Size: 53 bytes
// Mangled: ??1Texture@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::Texture::~Texture(void) __ptr64 */

void __thiscall ImagingEngine::Texture::~Texture(Texture *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x30);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x28);
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::Texture::`vector_deleting_destructor'
// Address: 18009d7e0   Size: 52 bytes
// Mangled: ??_ETexture@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Texture::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Texture::_vector_deleting_destructor_(Texture *this,uint param_1)

{
  ~Texture(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Texture::Allocate
// Address: 18009d81c   Size: 229 bytes
// Mangled: ?Allocate@Texture@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Texture::Allocate(void) __ptr64 */

void __thiscall ImagingEngine::Texture::Allocate(Texture *this)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  _D3DFORMAT _Var5;
  int iVar6;
  
  if (this->field_0x28 == 0) {
    if (s_pfnAllocationCallback != (_func_bool_bool *)0x0) {
      bVar4 = (*s_pfnAllocationCallback)(*(bool *)((longlong)&this->field_0x20 + 4));
      if (!bVar4) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafffb);
      }
    }
    cVar1 = *(char *)((longlong)&this->field_0x20 + 4);
    plVar2 = *(longlong **)(this->field_0x10 + 8);
    pcVar3 = *(code **)(*plVar2 + 0xb8);
    _Var5 = PixelFormats::GetDXFormat(*(PixelFormat *)&this->field_0x20);
    iVar6 = (*pcVar3)(plVar2,*(undefined4 *)&this->field_0x18,
                      *(undefined4 *)((longlong)&this->field_0x18 + 4),1,
                      *(char *)((longlong)&this->field_0x20 + 4) == '\0',_Var5,-(cVar1 != '\0') & 2,
                      &this->field_0x28,0);
    if (iVar6 == -0x7789f794) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf7);
    }
    Errors::CheckD3DHrOrThrow(iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Texture::CopyFrom
// Address: 18009d914   Size: 940 bytes
// Mangled: ?CopyFrom@Texture@ImagingEngine@@QEAAXAEBV12@PEBUtagRECT@@PEBUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::Texture::CopyFrom(class ImagingEngine::Texture const &
   __ptr64,struct tagRECT const * __ptr64,struct tagPOINT const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Texture::CopyFrom(Texture *this,Texture *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  char cVar1;
  PixelFormat PVar2;
  Device *this_00;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  tagPOINT this_01;
  tagPOINT this_02;
  LONG LVar7;
  undefined1 auStack_e8 [32];
  tagPOINT local_b8;
  tagPOINT local_b0;
  tagPOINT local_a8;
  tagRECT local_a0;
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_e8;
  local_a0.bottom = *(LONG *)((longlong)&param_1->field_0x18 + 4);
  local_a0.right = *(LONG *)&param_1->field_0x18;
  local_a0.left = 0;
  local_a0.top = 0;
  LVar7 = 0;
  local_b8.x = 0;
  local_b8.y = 0;
  iVar5 = 0;
  if (param_2 != (tagRECT *)0x0) {
    LVar7 = param_2->left;
    iVar5 = param_2->top;
    local_b8.x = param_2->left;
    local_b8.y = param_2->top;
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_a0,param_2);
  }
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            ((RectT<ImagingEngine::IntegerTypes> *)&local_68,&local_b8,(tagSIZE *)&this->field_0x18)
  ;
  if (param_3 != (tagPOINT *)0x0) {
    local_a8.x = LVar7;
    piVar6 = (int *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)&local_a8,(int)&local_b0);
    LVar7 = *piVar6;
    local_b8.x = LVar7;
    local_a8.x = iVar5;
    piVar6 = (int *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)&local_a8,(int)&local_b0);
    iVar5 = *piVar6;
    local_b8.y = iVar5;
    local_88.left = local_68.left;
    local_88.top = local_68.top;
    local_88.right = local_68.right;
    local_88.bottom = local_68.bottom;
    local_b0 = *param_3;
    piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&local_b0);
    RectT<ImagingEngine::IntegerTypes>::OffsetRect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_68,*piVar6,piVar6[1]);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_68,&local_88);
  }
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_78,&local_a0);
  bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_78);
  if (!bVar4) {
    local_58.left = local_78.left;
    local_58.top = local_78.top;
    local_58.right = local_78.right;
    local_58.bottom = local_78.bottom;
    piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&local_b8);
    RectT<ImagingEngine::IntegerTypes>::OffsetRect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_58,*piVar6,piVar6[1]);
    if (((this != param_1) || (LVar7 != 0)) || (iVar5 != 0)) {
      this_00 = (Device *)this->field_0x10;
      if (*(char *)&this_00->field_0x68 == '\0') {
        cVar1 = *(char *)((longlong)&param_1->field_0x20 + 4);
        if (*(char *)((longlong)&this->field_0x20 + 4) == '\0') {
          PVar2 = *(PixelFormat *)&param_1->field_0x20;
          if (cVar1 == '\0') {
            bVar4 = Device::IsFormatConversionSupportedByDevice
                              (this_00,PVar2,*(PixelFormat *)&this->field_0x20);
            if (!bVar4) {
              RenderTextureToTexture(this,&local_58,param_1,&local_78);
              return;
            }
          }
          else if (*(PixelFormat *)&this->field_0x20 != PVar2) {
            bVar4 = Device::IsFormatSupportedInHardware(this_00,PVar2);
            if (!bVar4) {
              RectT<ImagingEngine::IntegerTypes>::Size
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_78);
              local_b0 = (tagPOINT)BasePrivate::New(0x70,true);
              if (local_b0 == (tagPOINT)0x0) {
                this_02.x = 0;
                this_02.y = 0;
              }
              else {
                this_02 = (tagPOINT)
                          SystemTexture::SystemTexture
                                    ((SystemTexture *)local_b0,(Device *)this->field_0x10,
                                     (tagSIZE *)&local_b8,*(PixelFormat *)&this->field_0x20);
              }
              if (this_02 != (tagPOINT)0x0) {
                *(int *)((longlong)this_02 + 8) = *(int *)((longlong)this_02 + 8) + 1;
              }
              local_b0.x = 0;
              local_b0.y = 0;
              local_a8 = this_02;
              RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_68,&local_b0,
                         (tagSIZE *)&local_b8);
              DirectCopyFromUsingD3DX
                        ((Texture *)this_02,param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_78,
                         (RectT<ImagingEngine::IntegerTypes> *)&local_68);
              DirectCopyFromUsingD3DX
                        (this,(Texture *)this_02,(RectT<ImagingEngine::IntegerTypes> *)&local_68,
                         (RectT<ImagingEngine::IntegerTypes> *)&local_78);
              Base::PtrRef<ImagingEngine::VideoImageWriter>::
              ~PtrRef<ImagingEngine::VideoImageWriter>
                        ((PtrRef<ImagingEngine::VideoImageWriter> *)&local_a8);
              return;
            }
            RectT<ImagingEngine::IntegerTypes>::Size
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_78);
            this_01 = (tagPOINT)BasePrivate::New(0x38,true);
            if (this_01 == (tagPOINT)0x0) {
              this_01.x = 0;
              this_01.y = 0;
            }
            else {
              local_b0 = this_01;
              Texture((Texture *)this_01,(Device *)this->field_0x10,(tagSIZE *)&local_b8,
                      *(PixelFormat *)&param_1->field_0x20,false);
              *(undefined ***)this_01 = &VideoTexture::_vftable_;
            }
            if (this_01 != (tagPOINT)0x0) {
              *(int *)((longlong)this_01 + 8) = *(int *)((longlong)this_01 + 8) + 1;
            }
            local_b0.x = 0;
            local_b0.y = 0;
            local_a8 = this_01;
            RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_68,&local_b0,
                       (tagSIZE *)&local_b8);
            DirectCopyFromUsingD3DX
                      ((Texture *)this_01,param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_78,
                       (RectT<ImagingEngine::IntegerTypes> *)&local_68);
            RenderTextureToTexture(this,&local_58,(Texture *)this_01,&local_68);
            if (this_01 == (tagPOINT)0x0) {
              return;
            }
            Base::RefCountBase::BaseRelease((RefCountBase *)this_01);
            return;
          }
        }
        else if (((cVar1 == '\0') && (*(int *)&this->field_0x20 == *(int *)&param_1->field_0x20)) &&
                (this != param_1)) {
          local_b0.x = 0;
          local_b0.y = 0;
          local_b8.x = 0;
          local_b8.y = 0;
          GetSurface(param_1,(IDirect3DSurface9 **)&local_b0);
          GetSurface(this,(IDirect3DSurface9 **)&local_b8);
          plVar3 = *(longlong **)(this->field_0x10 + 8);
          iVar5 = (**(code **)(*plVar3 + 0x100))(plVar3,local_b0,local_b8);
          if (local_b8 != (tagPOINT)0x0) {
            (**(code **)(*(longlong *)local_b8 + 0x10))();
            local_b8.x = 0;
            local_b8.y = 0;
          }
          if (local_b0 != (tagPOINT)0x0) {
            (**(code **)(*(longlong *)local_b0 + 0x10))();
          }
          if (-1 < iVar5) {
            return;
          }
        }
      }
      DirectCopyFromUsingD3DX
                (this,param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_78,
                 (RectT<ImagingEngine::IntegerTypes> *)&local_58);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Texture::DirectCopyFromUsingD3DX
// Address: 18009dcc8   Size: 199 bytes
// Mangled: ?DirectCopyFromUsingD3DX@Texture@ImagingEngine@@IEAAXAEBV12@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::Texture::DirectCopyFromUsingD3DX(class
   ImagingEngine::Texture const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Texture::DirectCopyFromUsingD3DX
          (Texture *this,Texture *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  bool bVar1;
  long lVar2;
  IDirect3DSurface9 **ppIVar3;
  IDirect3DSurface9 *local_res18;
  IDirect3DSurface9 *local_res20;
  undefined8 in_stack_ffffffffffffffc8;
  
  local_res20 = (IDirect3DSurface9 *)0x0;
  local_res18 = (IDirect3DSurface9 *)0x0;
  GetSurface(param_1,&local_res20);
  ppIVar3 = &local_res18;
  GetSurface(this,ppIVar3);
  lVar2 = D3DXLoadSurfaceFromSurface
                    (local_res18,ppIVar3,(tagRECT *)param_3,local_res20,in_stack_ffffffffffffffc8,
                     (tagRECT *)param_2,1);
  Errors::CheckD3DHrOrThrow(lVar2);
  bVar1 = IsLost(param_1);
  if (!bVar1) {
    bVar1 = IsLost(this);
    if (!bVar1) {
      if (local_res18 != (IDirect3DSurface9 *)0x0) {
        (**(code **)(*(longlong *)local_res18 + 0x10))();
        local_res18 = (IDirect3DSurface9 *)0x0;
      }
      if (local_res20 != (IDirect3DSurface9 *)0x0) {
        (**(code **)(*(longlong *)local_res20 + 0x10))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafffc);
}

// ==========================================================================
// ImagingEngine::Texture::GetID3DXRenderToSurface
// Address: 18009dd9c   Size: 80 bytes
// Mangled: ?GetID3DXRenderToSurface@Texture@ImagingEngine@@IEAAPEAUID3DXRenderToSurface@@XZ
// ==========================================================================
/* protected: struct ID3DXRenderToSurface * __ptr64 __cdecl
   ImagingEngine::Texture::GetID3DXRenderToSurface(void) __ptr64 */

ID3DXRenderToSurface * __thiscall ImagingEngine::Texture::GetID3DXRenderToSurface(Texture *this)

{
  undefined8 *puVar1;
  _D3DFORMAT _Var2;
  undefined8 uVar3;
  undefined8 in_stack_ffffffffffffffd8;
  undefined8 in_stack_ffffffffffffffe0;
  
  puVar1 = &this->field_0x30;
  if (*puVar1 == 0) {
    _Var2 = PixelFormats::GetDXFormat(*(PixelFormat *)&this->field_0x20);
    uVar3 = D3DXCreateRenderToSurface
                      (*(longlong **)(this->field_0x10 + 8),
                       (CD3DXNEW *)(ulonglong)*(uint *)&this->field_0x18,
                       *(undefined4 *)((longlong)&this->field_0x18 + 4),_Var2,
                       in_stack_ffffffffffffffd8,in_stack_ffffffffffffffe0,puVar1);
    Errors::CheckD3DHrOrThrow((long)uVar3);
  }
  return (ID3DXRenderToSurface *)*puVar1;
}

// ==========================================================================
// ImagingEngine::Texture::GetSurface
// Address: 18009ddf4   Size: 62 bytes
// Mangled: ?GetSurface@Texture@ImagingEngine@@IEAAXPEAPEAUIDirect3DSurface9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::Texture::GetSurface(struct IDirect3DSurface9 * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Texture::GetSurface(Texture *this,IDirect3DSurface9 **param_1)

{
  long lVar1;
  
  Allocate(this);
  lVar1 = (**(code **)(*(longlong *)this->field_0x28 + 0x90))
                    ((longlong *)this->field_0x28,0,param_1);
  Errors::CheckD3DHrOrThrow(lVar1);
  return;
}

// ==========================================================================
// ImagingEngine::Texture::IsLost
// Address: 18009dec8   Size: 111 bytes
// Mangled: ?IsLost@Texture@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::Texture::IsLost(void)const __ptr64 */

bool __thiscall ImagingEngine::Texture::IsLost(Texture *this)

{
  bool bVar1;
  long lVar2;
  undefined8 local_res8 [4];
  
  if (*(char *)((longlong)&this->field_0x20 + 4) == '\0') {
    bVar1 = Device::IsLost((Device *)this->field_0x10);
    if (bVar1) {
      bVar1 = true;
    }
    else {
      local_res8[0] = 0;
      lVar2 = (**(code **)(*(longlong *)this->field_0x28 + 0x18))
                        ((longlong *)this->field_0x28,local_res8);
      Errors::CheckD3DHrOrThrow(lVar2);
      bVar1 = ATL::CComPtrBase<IDirect3DDevice9>::IsEqualObject
                        ((CComPtrBase<IDirect3DDevice9> *)local_res8,
                         *(IUnknown **)(this->field_0x10 + 8));
      bVar1 = !bVar1;
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_res8);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::Texture::RenderTextureToTexture
// Address: 18009e008   Size: 973 bytes
// Mangled: ?RenderTextureToTexture@Texture@ImagingEngine@@SAXPEAV12@PEBUtagRECT@@PEBV12@1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl ImagingEngine::Texture::RenderTextureToTexture(class
   ImagingEngine::Texture * __ptr64,struct tagRECT const * __ptr64,class ImagingEngine::Texture
   const * __ptr64,struct tagRECT const * __ptr64) */

void __cdecl
ImagingEngine::Texture::RenderTextureToTexture
          (Texture *param_1,tagRECT *param_2,Texture *param_3,tagRECT *param_4)

{
  bool bVar1;
  DXEffect *this;
  DXVertexBuffer *pDVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  DXVertexBuffer *this_00;
  int iVar6;
  LONG LVar7;
  int iVar8;
  float fVar9;
  undefined1 auStackY_148 [32];
  int local_118;
  int local_114;
  int local_110;
  float local_108;
  float local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  CComCritSecLock<ATL::CComCriticalSection> local_88;
  DXVertexBuffer *local_78;
  LONG LStack_70;
  LONG LStack_6c;
  VideoTextureLock local_68;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_148;
  if (*(longlong *)(param_1->field_0x10 + 8) != *(longlong *)(param_3->field_0x10 + 8)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  bVar1 = IsLost(param_3);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
  if (param_4 == (tagRECT *)0x0) {
    LVar7 = 0;
    iVar8 = *(int *)&param_3->field_0x18;
    iVar6 = *(int *)((longlong)&param_3->field_0x18 + 4);
    iVar5 = 0;
  }
  else {
    iVar5 = param_4->left;
    LVar7 = param_4->top;
    iVar8 = param_4->right;
    iVar6 = param_4->bottom;
  }
  if (param_2 == (tagRECT *)0x0) {
    local_118 = 0;
    local_114 = 0;
    local_78 = (DXVertexBuffer *)(ulonglong)*(uint *)&param_1->field_0x18;
    local_110 = *(int *)((longlong)&param_1->field_0x18 + 4);
  }
  else {
    local_118 = param_2->left;
    local_114 = param_2->top;
    LStack_70 = param_2->right;
    local_110 = param_2->bottom;
    local_78._0_4_ = param_2->right;
    local_78._4_4_ = param_2->bottom;
    LStack_6c = local_110;
  }
  local_68.pad_0x0._0_4_ = iVar5;
  local_68.pad_0x0._4_4_ = LVar7;
  local_68.field_0x8._0_4_ = iVar8;
  local_68.field_0x8._4_4_ = iVar6;
  Device::DeviceLock::DeviceLock((DeviceLock *)&local_88,(Device *)param_1->field_0x10);
  this = HardwareDevice::GetCopySurfaceDXEffect((HardwareDevice *)param_1->field_0x10);
  bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_68);
  if (bVar1) {
    local_98 = -1.0;
    local_bc = -1.0;
    local_ac = -1.0;
    local_94 = -1.0;
  }
  else {
    local_98 = ((float)iVar5 + 0.5) / (float)*(int *)&param_3->field_0x18;
    local_94 = (float)*(int *)((longlong)&param_3->field_0x18 + 4);
    local_bc = ((float)LVar7 + 0.5) / local_94;
    local_ac = ((float)iVar8 + 0.5) / (float)*(int *)&param_3->field_0x18;
    local_94 = ((float)iVar6 + 0.5) / local_94;
  }
  local_108 = ((float)local_118 + (float)local_118) / (float)*(int *)&param_1->field_0x18 - 1.0;
  fVar9 = (float)*(int *)((longlong)&param_1->field_0x18 + 4);
  local_104 = 1.0 - ((float)local_114 + (float)local_114) / fVar9;
  local_f4 = ((float)(int)local_78 + (float)(int)local_78) / (float)*(int *)&param_1->field_0x18 -
             1.0;
  local_dc = 1.0 - ((float)local_110 + (float)local_110) / fVar9;
  local_9c = 0x3f800000;
  local_b0 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_d8 = 0x3f800000;
  local_ec = 0x3f800000;
  local_100 = 0x3f800000;
  local_78 = (DXVertexBuffer *)0x0;
  local_fc = local_98;
  local_f8 = local_bc;
  local_f0 = local_104;
  local_e8 = local_ac;
  local_e4 = local_bc;
  local_e0 = local_f4;
  local_d4 = local_ac;
  local_d0 = local_94;
  local_cc = local_108;
  local_c8 = local_104;
  local_c0 = local_98;
  local_b8 = local_f4;
  local_b4 = local_dc;
  local_a8 = local_94;
  local_a4 = local_108;
  local_a0 = local_dc;
  pDVar2 = BasePrivate::New(0x20,true);
  this_00 = (DXVertexBuffer *)0x0;
  if (pDVar2 != (DXVertexBuffer *)0x0) {
    *(undefined8 *)pDVar2->pad_0x0 = param_1->field_0x10;
    pDVar2->field_0x8 = 0;
    *(undefined4 *)&pDVar2->field_0x10 = 0;
    pDVar2->field_0x18 = 0;
    this_00 = pDVar2;
    local_78 = pDVar2;
  }
  DXVertexBuffer::SetVertexData(this_00,0x102,&local_108,6,0x14);
  uVar4 = 0x801a98ac;
  DXEffect::SetTexture(this,"Input0",param_3);
  if (*(char *)((longlong)&param_1->field_0x20 + 4) == '\0') {
    puVar3 = (undefined8 *)
             VideoTextureLock::VideoTextureLock(&local_68,(VideoTexture *)param_1,this_00);
    Device::RenderEffect((Device *)puVar3[1],this,(DXVertexBuffer *)*puVar3);
    uVar4 = (uint)this;
    VideoTextureLock::~VideoTextureLock(&local_68);
  }
  if (this_00 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer::_scalar_deleting_destructor_(this_00,uVar4);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (&local_88);
  return;
}

