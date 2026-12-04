// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RenderBridgeBufferCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::`vector_deleting_destructor'
// Address: 180016f00   Size: 43 bytes
// Mangled: ??_ERenderBridgeBufferCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RenderBridgeBufferCallback::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RenderBridgeBufferCallback::_vector_deleting_destructor_
          (RenderBridgeBufferCallback *this,uint param_1)

{
  this->vftable = (RenderBridgeBufferCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::Create
// Address: 1800173ec   Size: 164 bytes
// Mangled: ?Create@RenderBridgeBufferCallback@ImagingEngine@@SAXPEAPEAV12@PEAV?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::RenderBridgeBufferCallback::Create(class
   ImagingEngine::RenderBridgeBufferCallback * __ptr64 * __ptr64,class ATL::CAtlArray<struct
   ImagingEngine::ImageBufferForDisplay,class ATL::CElementTraits<struct
   ImagingEngine::ImageBufferForDisplay> > * __ptr64) */

void __cdecl
ImagingEngine::RenderBridgeBufferCallback::Create
          (RenderBridgeBufferCallback **param_1,
          CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
          *param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x40,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    *(undefined1 *)&local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 0;
    local_res8->field_0x20 = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined4 *)(local_res8->pad_0x30 + 8) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
          _vftable__for__ImagingEngine__RenderBridgeBufferCallback__;
    *(undefined ***)local_res8->pad_0x30 =
         &CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
          _vftable__for__Base__RefCountBase__;
    pCVar1 = local_res8;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_2;
  *param_1 = (RenderBridgeBufferCallback *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer
// Address: 180017680   Size: 281 bytes
// Mangled: ?ProcessBuffer@RenderBridgeBufferCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer
          (RenderBridgeBufferCallback *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

{
  undefined1 uVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 local_38 [8];
  ImageBuffer *pIStack_30;
  tagRECT local_28;
  tagRECT local_18;
  
  if (param_1 != (ImageBuffer *)0x0) {
    SourceContext::Merge((SourceContext *)&this->field_0x10,param_3);
    lVar3 = param_1->field_0x8;
    local_38 = *(undefined1 (*) [8])(lVar3 + 0xc);
    pIStack_30 = *(ImageBuffer **)(lVar3 + 0x14);
    bVar2 = RectT<ImagingEngine::IntegerTypes>::Contains(param_2,(tagRECT *)local_38);
    pIStack_30 = (ImageBuffer *)0x0;
    if (bVar2) {
      uVar1 = param_3->pad_0x0[0];
      if (*(int *)(lVar3 + 0x1c) == 0) {
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&pIStack_30,(Shader *)param_1);
      }
      else {
        ImageBuffer::ConvertTo(param_1,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,&pIStack_30);
      }
      local_38[0] = uVar1;
      ATL::
      CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
      ::Add((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
             *)this->field_0x8,(ImageBufferForDisplay *)local_38);
    }
    else {
      local_38 = (undefined1  [8])((ulonglong)local_38 & 0xffffffffffffff00);
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,&local_28);
      ImageBufferForDisplay::AllocateBuffer
                ((ImageBufferForDisplay *)local_38,*(uint *)(param_1->field_0x8 + 8),
                 (RectT<ImagingEngine::IntegerTypes> *)&local_18);
      local_38[0] = param_3->pad_0x0[0];
      ImageBuffer::PartialCopy(pIStack_30,param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
      ATL::
      CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
      ::Add((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
             *)this->field_0x8,(ImageBufferForDisplay *)local_38);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&pIStack_30);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RenderBridgeBufferCallback::Reset
// Address: 180017be0   Size: 44 bytes
// Mangled: ?Reset@RenderBridgeBufferCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::RenderBridgeBufferCallback::Reset(bool) __ptr64 */

bool __thiscall
ImagingEngine::RenderBridgeBufferCallback::Reset(RenderBridgeBufferCallback *this,bool param_1)

{
  int in_R8D;
  
  ATL::
  CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
  ::SetCount((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
              *)this->field_0x8,0,in_R8D);
  *(undefined1 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  return true;
}

