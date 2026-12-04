// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureLayer::~ExposureLayer
// Address: 18007808c   Size: 55 bytes
// Mangled: ??1ExposureLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ExposureLayer::~ExposureLayer(void) __ptr64 */

void __thiscall ImagingEngine::ExposureLayer::~ExposureLayer(ExposureLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xb0);
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::`scalar_deleting_destructor'
// Address: 1800781f0   Size: 52 bytes
// Mangled: ??_GExposureLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureLayer::_scalar_deleting_destructor_(ExposureLayer *this,uint param_1)

{
  ~ExposureLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::ExposureLayer
// Address: 180078870   Size: 136 bytes
// Mangled: ??0ExposureLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine::ExposureLayer::ExposureLayer(void) __ptr64 */

ExposureLayer * __thiscall ImagingEngine::ExposureLayer::ExposureLayer(ExposureLayer *this)

{
  ExposureEffect *pEVar1;
  ExposureLayer *pEVar2;
  ExposureEffect *local_res10;
  
  pEVar2 = this;
  EffectLayer::EffectLayer((EffectLayer *)this);
  *(undefined ***)pEVar2->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  pEVar2->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  pEVar2->field_0xb0 = 0;
  local_res10 = (ExposureEffect *)0x0;
  ExposureEffect::Create(&local_res10);
  pEVar1 = local_res10;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res10,(Node **)&this->field_0xa0);
  Layer::Initialize((Layer *)this);
  if (pEVar1 != (ExposureEffect *)0x0) {
    (*pEVar1->vftable->_o__purecall_0x10)(pEVar1);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::Analyze
// Address: 180078ac8   Size: 475 bytes
// Mangled: ?Analyze@ExposureLayer@ImagingEngine@@SAXPEAVHistogram@2@PEAM1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl ImagingEngine::ExposureLayer::Analyze(class ImagingEngine::Histogram
   * __ptr64,float * __ptr64,float * __ptr64) */

void __cdecl ImagingEngine::ExposureLayer::Analyze(Histogram *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  double *pdVar2;
  double *_Dst;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStackY_b8 [32];
  uint local_58;
  uint local_54;
  __uint64 local_50;
  double *local_48 [3];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (param_1 == (Histogram *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfb);
  }
  _eh_vector_constructor_iterator_
            (local_48,8,3,Base::PtrArray<double>::_default_constructor_closure_,
             Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>);
  lVar4 = 0;
  do {
    pdVar2 = BasePrivate::New(0x800,true);
    _Dst = local_48[lVar4];
    if (_Dst != pdVar2) {
      if (_Dst != (double *)0x0) {
        BasePrivate::Delete(_Dst);
      }
      local_48[lVar4] = pdVar2;
      _Dst = pdVar2;
    }
    memset(_Dst,0,0x800);
    lVar4 = lVar4 + 1;
  } while (lVar4 < 3);
  local_58 = 0;
  local_50 = 0;
  Histogram::Calculate
            (param_1,local_48[0],local_48[1],local_48[2],(double *)0x0,0x100,&local_58,(float *)0x0,
             (RectT<ImagingEngine::IntegerTypes> *)0x0,0,&local_50);
  uVar3 = 0xff;
  uVar5 = 0;
  lVar4 = 0;
  do {
    local_54 = 0;
    local_58 = 0;
    bVar1 = LowAndHighPointsFromHistogram(local_48[lVar4],local_50,&local_54,&local_58);
    if (bVar1) {
      if (local_54 <= uVar3) {
        uVar3 = local_54;
      }
      if (uVar5 <= local_58) {
        uVar5 = local_58;
      }
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 < 3);
  if (uVar5 <= uVar3) {
    *param_3 = 0.0;
    *param_2 = 0.0;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfc);
  }
  *param_2 = (float)uVar3 * 0.00390625;
  *param_3 = 1.0 - (float)(uVar5 + 1) * 0.00390625;
  _eh_vector_destructor_iterator_
            (local_48,8,3,
             Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::Create
// Address: 180078d58   Size: 174 bytes
// Mangled: ?Create@ExposureLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ExposureLayer::Create(class
   ImagingEngine::ExposureLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ExposureLayer::Create(ExposureLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xd0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ExposureLayer((ExposureLayer *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x10) =
         &NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x20) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (ExposureLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram
// Address: 180078eb4   Size: 142 bytes
// Mangled: ?LowAndHighPointsFromHistogram@ExposureLayer@ImagingEngine@@CA_NQEBN_KPEAI2@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram(double
   const * __ptr64 const,unsigned __int64,unsigned int * __ptr64,unsigned int * __ptr64) */

bool __cdecl
ImagingEngine::ExposureLayer::LowAndHighPointsFromHistogram
          (double *param_1,__uint64 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = 0.0;
  dVar4 = 0.0;
  *param_3 = 0xff;
  uVar2 = 0;
  while (uVar1 = (uint)uVar2, uVar1 < 0x100) {
    dVar4 = dVar4 + param_1[uVar2];
    if ((double)param_2 * 0.002 <= dVar4) {
      *param_3 = uVar1;
      break;
    }
    uVar2 = (ulonglong)(uVar1 + 1);
  }
  *param_4 = 0;
  uVar1 = 0xff;
  do {
    if (uVar1 == 0) {
LAB_180078f2d:
      if (*param_3 < *param_4) {
        return true;
      }
      *param_3 = 0;
      *param_4 = 0xff;
      return false;
    }
    dVar3 = dVar3 + param_1[uVar1];
    if ((double)param_2 * 0.002 <= dVar3) {
      *param_4 = uVar1;
      goto LAB_180078f2d;
    }
    uVar1 = uVar1 - 1;
  } while( true );
}

