// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageEffectToCom::CopyParameters
// Address: 180005680   Size: 9 bytes
// Mangled: ?CopyParameters@ImageEffectToCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::CopyParameters(struct API::IEffect
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::CopyParameters(ImageEffectToCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::DoesModifyContext
// Address: 1800067d0   Size: 9 bytes
// Mangled: ?DoesModifyContext@ImageEffectToCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::DoesModifyContext(unsigned int,int
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::DoesModifyContext(ImageEffectToCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom::DoesModifyContext((EffectToCom *)&this->field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::~ImageEffectToCom
// Address: 18001d8d0   Size: 117 bytes
// Mangled: ??1ImageEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageEffectToCom::~ImageEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::ImageEffectToCom::~ImageEffectToCom(ImageEffectToCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IImageEffect__;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  this->field_0x28 = &_vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  this->field_0x28 = &HitTestToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x38);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18001da10   Size: 9 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageEffectToCom::_vector_deleting_destructor__adjustor_8__
          (ImageEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)&this[-1].field_0x48,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`vector_deleting_destructor'`adjustor{40}'
// Address: 18001da20   Size: 9 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageEffectToCom::`vector
   deleting destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageEffectToCom::_vector_deleting_destructor__adjustor_40__
          (ImageEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`scalar_deleting_destructor'
// Address: 18001dbac   Size: 52 bytes
// Mangled: ??_GImageEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageEffectToCom::_scalar_deleting_destructor_(ImageEffectToCom *this,uint param_1)

{
  ~ImageEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetCurrentColorProfile
// Address: 18001dfe0   Size: 88 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffectToCom@ImagingEngine@@UEBAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::GetCurrentColorProfile(struct
   tagPROFILE * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::GetCurrentColorProfile(ImageEffectToCom *this,tagPROFILE *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ImageEffect::GetCurrentColorProfile((ImageEffect *)this->field_0x40,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetEffectName
// Address: 18001e060   Size: 61 bytes
// Mangled: ?GetEffectName@ImageEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::GetEffectName(ImageEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ImageEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect
// Address: 18001e0b0   Size: 85 bytes
// Mangled: ?GetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect(int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect(ImageEffectToCom *this,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(this->field_0x40 + 0x38);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetMapEntries
// Address: 18001e128   Size: 156 bytes
// Mangled: ?GetMapEntries@ImageEffectToCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine::MapEntry const * __ptr64 __cdecl
   ImagingEngine::ImageEffectToCom::GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine::ImageEffectToCom::GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d46b8 = 8;
      _DAT_1801d46c0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
      _DAT_1801d46c8 = 0x10;
      _DAT_1801d46d0 = &_GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67;
      _DAT_1801d46d8 = 0x28;
      _DAT_1801d46e0 = 0;
      uRam00000001801d46e8 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
          ::__l2::_mapEntries;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetPixelFormat
// Address: 18001e1d0   Size: 84 bytes
// Mangled: ?GetPixelFormat@ImageEffectToCom@ImagingEngine@@UEBAJPEAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::GetPixelFormat(enum
   API::IImageBuffer::PixelFormat * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::GetPixelFormat(ImageEffectToCom *this,PixelFormat *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (PixelFormat *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(PixelFormat *)(this->field_0x40 + 0x28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetUIEffect
// Address: 18001e260   Size: 5 bytes
// Mangled: ?GetUIEffect@ImageEffectToCom@ImagingEngine@@UEAAJPEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::ImageEffectToCom::GetUIEffect(ImageEffectToCom *this,_GUID *param_1)

{
  char cVar1;
  uint uVar2;
  uint auStackX_10 [4];
  
  if (param_1 == (_GUID *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x28))((longlong *)this->field_0x8,param_1);
    uVar2 = (uint)(cVar1 == '\0');
    _controlfp(auStackX_10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::IsHit
// Address: 18001e790   Size: 5 bytes
// Mangled: ?IsHit@ImageEffectToCom@ImagingEngine@@UEAAJPEBUViewContext@API@@MPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::IsHit(struct API::ViewContext const
   * __ptr64,float,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::IsHit
          (ImageEffectToCom *this,ViewContext *param_1,float param_2,int *param_3)

{
  byte bVar1;
  uint auStackX_10 [2];
  
  if (param_1 != (ViewContext *)0x0) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (int *)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      bVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x20))
                        ((longlong *)this->field_0x8,param_1,param_2);
      *param_3 = (uint)bVar1;
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromBitmapSource
// Address: 18001e930   Size: 166 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffectToCom@ImagingEngine@@UEAAJPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::LoadFromBitmapSource(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct API::IProgressCallback *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::LoadFromBitmapSource
          (ImageEffectToCom *this,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallback *param_3)

{
  long lVar1;
  uint local_res10 [2];
  IProgressCallbackNative *local_28 [4];
  
  if (param_1 == (IWICBitmapSource *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (IProgressCallbackNative *)0x0;
    ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(param_3,local_28);
    ImageEffect::LoadFromBitmapSource((ImageEffect *)this->field_0x40,param_1,param_2,local_28[0]);
    if (local_28[0] != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_28[0] + 0x10))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromBuffer
// Address: 18001eae0   Size: 173 bytes
// Mangled: ?LoadFromBuffer@ImageEffectToCom@ImagingEngine@@UEAAJPEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::LoadFromBuffer(void const *
   __ptr64,unsigned int,unsigned int,enum API::IImageBuffer::PixelFormat) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::LoadFromBuffer
          (ImageEffectToCom *this,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 == (void *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((((param_2 == 0) || (param_3 == 0)) || (300000 < param_2)) ||
          (((300000 < param_3 || ((param_4 & 0xfffffffc) != 0)) || (param_4 == 1)))) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ImageEffect::LoadFromBuffer((ImageEffect *)this->field_0x40,param_1,param_2,param_3,param_4);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromFile
// Address: 18001eca0   Size: 148 bytes
// Mangled: ?LoadFromFile@ImageEffectToCom@ImagingEngine@@UEAAJPEBGPEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::LoadFromFile(unsigned short const *
   __ptr64,struct API::IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::LoadFromFile
          (ImageEffectToCom *this,ushort *param_1,IProgressCallback *param_2)

{
  long lVar1;
  uint local_res10 [2];
  IProgressCallbackNative *local_res20;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (IProgressCallbackNative *)0x0;
    ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(param_2,&local_res20);
    ImageEffect::LoadFromFile((ImageEffect *)this->field_0x40,param_1,local_res20);
    if (local_res20 != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromImageEffect
// Address: 18001ed60   Size: 23 bytes
// Mangled: ?LoadFromImageEffect@ImageEffectToCom@ImagingEngine@@UEAAJPEBUIImageEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::LoadFromImageEffect(struct
   API::IImageEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::LoadFromImageEffect(ImageEffectToCom *this,IImageEffect *param_1)

{
  long lVar1;
  
  if (param_1 == (IImageEffect *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x28))();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect
// Address: 18001efb0   Size: 167 bytes
// Mangled: ?SetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect(int) __ptr64 */

long __thiscall
ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect(ImageEffectToCom *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint local_res8 [2];
  long local_res10 [2];
  undefined8 local_res18;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  puVar1 = (undefined8 *)this->field_0x40;
  *(bool *)(puVar1 + 7) = param_1 != 0;
  puVar2 = (undefined8 *)puVar1[2];
  if (puVar2 != (undefined8 *)0x0) {
    local_res18 = 0;
    (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
    local_res10[0] = 0;
    (**(code **)*puVar2)(puVar2,local_res18,local_res10);
    if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res10[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

