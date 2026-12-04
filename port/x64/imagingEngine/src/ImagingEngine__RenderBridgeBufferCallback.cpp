// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RenderBridgeBufferCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine__RenderBridgeBufferCallback::GhidraQ_vector_deleting_destructor
// Address: 180016f00   Size: 43 bytes
// Mangled: ??_ERenderBridgeBufferCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RenderBridgeBufferCallback::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RenderBridgeBufferCallback___vector_deleting_destructor_
          (RenderBridgeBufferCallback *self,uint param_1)

{
  self->vftable = (RenderBridgeBufferCallback_vtbl *)&ImagingEngine_RenderBridgeBufferCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RenderBridgeBufferCallback__Create
// Address: 1800173ec   Size: 164 bytes
// Mangled: ?Create@RenderBridgeBufferCallback@ImagingEngine@@SAXPEAPEAV12@PEAV?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__RenderBridgeBufferCallback__Create(class
   ImagingEngine__RenderBridgeBufferCallback * __ptr64 * __ptr64,class ATL__CAtlArray<struct
   ImagingEngine__ImageBufferForDisplay,class ATL__CElementTraits<struct
   ImagingEngine__ImageBufferForDisplay> > * __ptr64) */

void __cdecl
ImagingEngine__RenderBridgeBufferCallback__Create
          (RenderBridgeBufferCallback **param_1,
          CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
          *param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x40,true);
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
         &ImagingEngine_RenderBridgeBufferCallback___vftable__for__ImagingEngine__RenderBridgeBufferCallback__;
    *(undefined ***)local_res8->pad_0x30 =
         &ImagingEngine_RenderBridgeBufferCallback___vftable__for__Base__RefCountBase__;
    pCVar1 = local_res8;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_2;
  *param_1 = (RenderBridgeBufferCallback *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer
// Address: 180017680   Size: 281 bytes
// Mangled: ?ProcessBuffer@RenderBridgeBufferCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer
          (RenderBridgeBufferCallback *self,ImageBuffer *param_1,
          RectT__ImagingEngine_IntegerTypes *param_2,SourceContext *param_3)

{
  undefined1 uVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 local_38;
  ImageBuffer *pIStack_30;
  tagRECT local_28;
  tagRECT local_18;
  
  if (param_1 != (ImageBuffer *)0x0) {
    SourceContext__Merge((SourceContext *)&self->field_0x10,param_3);
    lVar3 = param_1->field_0x8;
    tagRECT bufRect = *(tagRECT *)(lVar3 + 0xc);
    bVar2 = RectT__ImagingEngine_IntegerTypes__Contains(param_2,&bufRect);
    struct { unsigned char flag; unsigned char pad[7]; ImageBuffer *buf; } ibfd = {};
    if (bVar2) {
      uVar1 = param_3->pad_0x0[0];
      if (*(int *)(lVar3 + 0x1c) == 0) {
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)&ibfd.buf,(Shader *)param_1);
      }
      else {
        ImageBuffer__ConvertTo(param_1,0,(RectT__ImagingEngine_IntegerTypes *)0x0,0,&ibfd.buf);
      }
      ibfd.flag = uVar1;
      ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__Add((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
             *)self->field_0x8,(ImageBufferForDisplay *)&ibfd);
    }
    else {
      local_18 = bufRect;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_2);
      ImageBufferForDisplay__AllocateBuffer
                ((ImageBufferForDisplay *)&ibfd,*(uint *)(param_1->field_0x8 + 8),
                 (RectT__ImagingEngine_IntegerTypes *)&local_18);
      ibfd.flag = param_3->pad_0x0[0];
      ImageBuffer__PartialCopy(ibfd.buf,param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,0);
      ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__Add((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
             *)self->field_0x8,(ImageBufferForDisplay *)&ibfd);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&ibfd.buf);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RenderBridgeBufferCallback__Reset
// Address: 180017be0   Size: 44 bytes
// Mangled: ?Reset@RenderBridgeBufferCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__RenderBridgeBufferCallback__Reset(bool) __ptr64 */

bool __thiscall
ImagingEngine__RenderBridgeBufferCallback__Reset(RenderBridgeBufferCallback *self,bool param_1)

{
  int in_R8D;
  
  ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__SetCount((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
              *)self->field_0x8,0,-1);
  *(undefined1 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  return true;
}

