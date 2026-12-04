// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RenderBridgeBufferCallback
#include "../compat.h"

// ==========================================================================
// Reset
// Address: 10051800   Size: 136 bytes
// Mangled: ?Reset@RenderBridgeBufferCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_RenderBridgeBufferCallback_Reset(bool) */

bool __thiscall
ImagingEngine_RenderBridgeBufferCallback_Reset(RenderBridgeBufferCallback *self,bool param_1)

{
  int *piVar1;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = *(int **)&self->field_0x4;
  if (*piVar1 != 0) {

    CallDestructors((ImageBufferForDisplay *)(___security_cookie ^ (int)register0x00000010 - 4U),
                      unaff_EDI);
    o_free(*piVar1);
    *piVar1 = 0;
  }
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  ExceptionList = local_10;
  return true;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ProcessBuffer
// Address: 100518a0   Size: 393 bytes
// Mangled: ?ProcessBuffer@RenderBridgeBufferCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RenderBridgeBufferCallback_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_RenderBridgeBufferCallback_ProcessBuffer
          (RenderBridgeBufferCallback *self,ImageBuffer *param_1,
          RectT_ImagingEngine_IntegerTypes *param_2,SourceContext *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 *puVar3;
  ImageBuffer_vtbl *pIVar4;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar5;
  RectT_ImagingEngine_IntegerTypes local_34;
  ImageBufferForDisplay local_24 [4];
  undefined1 local_20 [15];
  ImageBufferForDisplay local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf17d;
  local_10 = ExceptionList;
  puVar3 = (undefined1 *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  if (param_1 == (ImageBuffer *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  GhidraSub(&(local_20), 8, 4) = self;
  SourceContext__Merge((SourceContext *)&self->field_0x8,param_3);
  iVar1 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
  GhidraSub(&(local_34.pad_0x0), 0, 4) = *(int *)(iVar1 + 8);
  GhidraSub(&(local_34.pad_0x0), 4, 4) = *(int *)(iVar1 + 0xc);
  GhidraSub(&(local_34.field_0x8), 0, 4) = *(int *)(iVar1 + 0x10);
  GhidraSub(&(local_34.field_0x8), 4, 4) = *(int *)(iVar1 + 0x14);
  GhidraSub(&(local_20), 4, 4) = GhidraSub(&(local_34.pad_0x0), 0, 4);
  if ((((int)GhidraSub(&(local_34.pad_0x0), 0, 4) < (int)local_34.field_0x8) &&
      ((int)GhidraSub(&(local_34.pad_0x0), 4, 4) < GhidraSub(&(local_34.field_0x8), 4, 4))) &&
     (((int)GhidraSub(&(local_34.pad_0x0), 0, 4) < *(int *)GhidraSub(&(param_2), 0x0, 8) ||
      (((*(int *)&GhidraSub(&(param_2), 0x8, 8) < (int)local_34.field_0x8 ||
        ((int)GhidraSub(&(local_34.pad_0x0), 4, 4) < *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4))) ||
       (*(int *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4) < GhidraSub(&(local_34.field_0x8), 4, 4))))))) {
    local_24[0] = (ImageBufferForDisplay)0x0;
    GhidraSub(&(local_20), 0, 4) = (ImageBuffer *)0x0;
    local_8 = 2;
    iVar1 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
    GhidraSub(&(local_34.pad_0x0), 4, 4) = *(int *)(iVar1 + 0xc);
    GhidraSub(&(local_34.field_0x8), 0, 4) = *(int *)(iVar1 + 0x10);
    GhidraSub(&(local_34.field_0x8), 4, 4) = *(int *)(iVar1 + 0x14);
    GhidraSub(&(local_34.pad_0x0), 0, 4) = *(int *)(iVar1 + 8);
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_34,(tagRECT *)param_2);
    ImageBuffer__Create(0,(RectT_ImagingEngine_IntegerTypes *)local_20,(PixelFormat)(intptr_t)puVar3,
                        unaff_EDI);
    pIVar5 = (ImageBuffer *)GhidraSub(&(local_20), 0, 4);
    local_24[0] = (ImageBufferForDisplay)param_3->pad_0x0[0];
    ImageBuffer__PartialCopy
              ((ImageBuffer *)GhidraSub(&(local_20), 0, 4),param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,0);

    Add(*(CAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
            **)(GhidraSub(&(local_20), 8, 4) + 4),local_24);
    if (pIVar5 == (ImageBuffer *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pIVar4 = *&pIVar5->vftable;
  }
  else {
    local_11 = (ImageBufferForDisplay)param_3->pad_0x0[0];
    GhidraSub(&(local_20), 0, 4) = (ImageBuffer *)0x0;
    local_8 = 0;
    if (*(int *)(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 0x18) == 0) {
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar5 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar5);
      GhidraSub(&(local_20), 0, 4) = param_1;
    }
    else {
      ImageBuffer__ConvertTo
                (param_1,0,(RectT_ImagingEngine_IntegerTypes *)0x0,0,(ImageBuffer **)local_20);
    }
    pIVar5 = (ImageBuffer *)GhidraSub(&(local_20), 0, 4);
    local_24[0] = local_11;
    local_8 = 1;

    Add(*(CAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
            **)(GhidraSub(&(local_20), 8, 4) + 4),local_24);
    if (pIVar5 == (ImageBuffer *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pIVar4 = *&pIVar5->vftable;
  }
  pCVar2 = pIVar4->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pIVar5);
  ExceptionList = local_10;
  return;
}
#endif

// ==========================================================================
// ImagingEngine__RenderBridgeBufferCallback__GhidraQ_scalar_deleting_destructor
// Address: 10051a30   Size: 38 bytes
// Mangled: ??_GRenderBridgeBufferCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__RenderBridgeBufferCallback__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RenderBridgeBufferCallback___scalar_deleting_destructor_
          (RenderBridgeBufferCallback *self,uint param_1)

{
  self->vftable = (RenderBridgeBufferCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}
