// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageEffectToCom__CopyParameters
// Address: 180005680   Size: 9 bytes
// Mangled: ?CopyParameters@ImageEffectToCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__CopyParameters(struct API__IEffect
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__CopyParameters(ImageEffectToCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__DoesModifyContext
// Address: 1800067d0   Size: 9 bytes
// Mangled: ?DoesModifyContext@ImageEffectToCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__DoesModifyContext(unsigned int,int
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__DoesModifyContext(ImageEffectToCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom__DoesModifyContext((EffectToCom *)&self->field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__dtor_ImageEffectToCom
// Address: 18001d8d0   Size: 117 bytes
// Mangled: ??1ImageEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageEffectToCom__dtor_ImageEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__ImageEffectToCom__dtor_ImageEffectToCom(ImageEffectToCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ImageEffectToCom___vftable__for__API__IImageEffect__;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  self->field_0x28 = &ImagingEngine_ImageEffectToCom___vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  self->field_0x28 = &HitTestToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x38);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18001da10   Size: 9 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageEffectToCom___vector_deleting_destructor__adjustor_8__
          (ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ImageEffectToCom___scalar_deleting_destructor_((ImageEffectToCom *)&self[-1].field_0x48,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18001da20   Size: 9 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageEffectToCom::`vector
   deleting destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageEffectToCom___vector_deleting_destructor__adjustor_40__
          (ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ImageEffectToCom___scalar_deleting_destructor_((ImageEffectToCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18001dbac   Size: 52 bytes
// Mangled: ??_GImageEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageEffectToCom___scalar_deleting_destructor_(ImageEffectToCom *self,uint param_1)

{
  ImageEffectToCom__dtor_ImageEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetCurrentColorProfile
// Address: 18001dfe0   Size: 88 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffectToCom@ImagingEngine@@UEBAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__GetCurrentColorProfile(struct
   tagPROFILE * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__GetCurrentColorProfile(ImageEffectToCom *self,tagPROFILE *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    try {
      ImageEffect__GetCurrentColorProfile((ImageEffect *)self->field_0x40,param_1);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetEffectName
// Address: 18001e060   Size: 61 bytes
// Mangled: ?GetEffectName@ImageEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__GetEffectName(ImageEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ImageEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetIsPrimaryEffect
// Address: 18001e0b0   Size: 85 bytes
// Mangled: ?GetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__GetIsPrimaryEffect(int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__GetIsPrimaryEffect(ImageEffectToCom *self,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(self->field_0x40 + 0x38);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetMapEntries
// Address: 18001e128   Size: 156 bytes
// Mangled: ?GetMapEntries@ImageEffectToCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine__MapEntry const * __ptr64 __cdecl
   ImagingEngine__ImageEffectToCom__GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine__ImageEffectToCom__GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_haf1ea6cc____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_haf1ea6cc____l2___thread_safe_static_guard_0__);
    if (Gh_haf1ea6cc____l2___thread_safe_static_guard_0__ == -1) {
      _DAT_1801d46b8 = 8;
      _DAT_1801d46c0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
      _DAT_1801d46c8 = 0x10;
      _DAT_1801d46d0 = &_GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67;
      _DAT_1801d46d8 = 0x28;
      _DAT_1801d46e0 = 0;
      uRam00000001801d46e8 = 0;
      _Init_thread_footer(&Gh_haf1ea6cc____l2___thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &Gh_haf1ea6cc____l2___mapEntries;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetPixelFormat
// Address: 18001e1d0   Size: 84 bytes
// Mangled: ?GetPixelFormat@ImageEffectToCom@ImagingEngine@@UEBAJPEAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__GetPixelFormat(enum
   API__IImageBuffer__PixelFormat * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__GetPixelFormat(ImageEffectToCom *self,PixelFormat *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (PixelFormat *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(PixelFormat *)(self->field_0x40 + 0x28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetUIEffect
// Address: 18001e260   Size: 5 bytes
// Mangled: ?GetUIEffect@ImageEffectToCom@ImagingEngine@@UEAAJPEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__ImageEffectToCom__GetUIEffect(ImageEffectToCom *self,_GUID *param_1)

{
  char cVar1;
  uint uVar2;
  uint auStackX_10 [4];
  
  if (param_1 == (_GUID *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x28))((longlong *)self->field_0x8,param_1);
    uVar2 = (uint)(cVar1 == '\0');
    _controlfp(auStackX_10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__IsHit
// Address: 18001e790   Size: 5 bytes
// Mangled: ?IsHit@ImageEffectToCom@ImagingEngine@@UEAAJPEBUViewContext@API@@MPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__IsHit(struct API__ViewContext const
   * __ptr64,float,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__IsHit
          (ImageEffectToCom *self,ViewContext *param_1,float param_2,int *param_3)

{
  byte bVar1;
  uint auStackX_10 [2];
  
  if (param_1 != (ViewContext *)0x0) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (int *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      bVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x20))
                        ((longlong *)self->field_0x8,param_1,param_2);
      *param_3 = (uint)bVar1;
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromBitmapSource
// Address: 18001e930   Size: 166 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffectToCom@ImagingEngine@@UEAAJPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__LoadFromBitmapSource(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct API__IProgressCallback *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__LoadFromBitmapSource
          (ImageEffectToCom *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallback *param_3)

{
  long lVar1;
  uint local_res10 [2];
  IProgressCallbackNative *local_28 [4];
  
  if (param_1 == (IWICBitmapSource *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (IProgressCallbackNative *)0x0;
    try {
      ToNative__API_IProgressCallback_ImagingEngine_IProgressCallbackNative(param_3,local_28);
      ImageEffect__LoadFromBitmapSource((ImageEffect *)self->field_0x40,param_1,param_2,local_28[0]);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    if (local_28[0] != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_28[0] + 0x10))(local_28[0]);
      local_28[0] = (IProgressCallbackNative *)0x0;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromBuffer
// Address: 18001eae0   Size: 173 bytes
// Mangled: ?LoadFromBuffer@ImageEffectToCom@ImagingEngine@@UEAAJPEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__LoadFromBuffer(void const *
   __ptr64,unsigned int,unsigned int,enum API__IImageBuffer__PixelFormat) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__LoadFromBuffer
          (ImageEffectToCom *self,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    try {
      ImageEffect__LoadFromBuffer((ImageEffect *)self->field_0x40,param_1,param_2,param_3,param_4);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromFile
// Address: 18001eca0   Size: 148 bytes
// Mangled: ?LoadFromFile@ImageEffectToCom@ImagingEngine@@UEAAJPEBGPEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__LoadFromFile(unsigned short const *
   __ptr64,struct API__IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__LoadFromFile
          (ImageEffectToCom *self,ushort *param_1,IProgressCallback *param_2)

{
  long lVar1;
  uint local_res10 [2];
  IProgressCallbackNative *local_res20;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (IProgressCallbackNative *)0x0;
    try {
      ToNative__API_IProgressCallback_ImagingEngine_IProgressCallbackNative(param_2,&local_res20);
      ImageEffect__LoadFromFile((ImageEffect *)self->field_0x40,param_1,local_res20);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    if (local_res20 != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
      local_res20 = (IProgressCallbackNative *)0x0;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromImageEffect
// Address: 18001ed60   Size: 23 bytes
// Mangled: ?LoadFromImageEffect@ImageEffectToCom@ImagingEngine@@UEAAJPEBUIImageEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__LoadFromImageEffect(struct
   API__IImageEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__LoadFromImageEffect(ImageEffectToCom *self,IImageEffect *param_1)

{
  long lVar1;
  
  if (param_1 == (IImageEffect *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))((void *)(self->pad_0x0), param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__SetIsPrimaryEffect
// Address: 18001efb0   Size: 167 bytes
// Mangled: ?SetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageEffectToCom__SetIsPrimaryEffect(int) __ptr64 */

long __thiscall
ImagingEngine__ImageEffectToCom__SetIsPrimaryEffect(ImageEffectToCom *self,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint local_res8 [2];
  long local_res10 [2];
  undefined8 local_res18;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  long lRet = 0;
  local_res18 = 0;
  try {
    puVar1 = (undefined8 *)self->field_0x40;
    *(bool *)(puVar1 + 7) = param_1 != 0;
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res18,local_res10);
      if (local_res10[0] < 0) {
        lRet = local_res10[0];
      }
    }
  } catch (long hr) {
    lRet = hr;
  } catch (...) {
    lRet = -0x7fffbffb;
  }
  if (local_res18 != 0) {
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
  }
  _controlfp(local_res8[0],0x308031f);
  return lRet;
}

