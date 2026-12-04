// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageLayer
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImageLayer__GhidraQ_vector_deleting_destructor
// Address: 100c2460   Size: 84 bytes
// Mangled: ??_EImageLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageLayer__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageLayer___vector_deleting_destructor_(ImageLayer *self,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  piVar1 = *(int **)&self->field_0x58;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0x58 = 0;
  }
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x5c);
  }
  return self;
}

// ==========================================================================
// ImageLayer__Create
// Address: 100c2510   Size: 441 bytes
// Mangled: ?Create@ImageLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c266a) */
/* WARNING: Removing unreachable block (ram,0x100c267e) */
/* public: static void __stdcall ImagingEngine_ImageLayer_Create(class ImageLayer *
   *) */

void ImagingEngine_ImageLayer_Create(ImageLayer **param_1)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  IEffectNative *pIVar3;
  IEffectEventReceiver *pIVar4;
  undefined4 *in_ECX;
  Node **unaff_EDI;
  Layer *pLVar5;
  Layer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c252d;
  local_10 = ExceptionList;
  pIVar3 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = BasePrivate__New(0x68,true);
  if (local_14 == (Layer *)0x0) {
    local_14 = (Layer *)0x0;
  }
  else {
    Layer__Layer(local_14);
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined4 *)local_14[1].pad_0x0 = 0;
    *(Layer **)(local_14[1].pad_0x0 + 4) = local_14;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined4 *)&local_14[1].field_0x8 = 0;
    *(undefined ***)((int)&local_14[1].field_0x8 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)&local_14[1].field_0x10 = 0;
    *(undefined ***)GhidraSub(&(local_14), 0x0, 8) =
         &_vftable_;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined ***)((int)&local_14[1].field_0x8 + 4) =
         &NativeObject_ImagingEngine_ImageLayer_Base_RefCountBase___vftable_;
    *(undefined4 *)((int)&local_14[1].field_0x10 + 4) = 0;
    if (local_14 != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
      pLVar5 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pLVar5);
    }
  }
  local_8 = 1;
  ImageEffect__Create((ImageEffect **)pIVar3);
  Node__Create(pIVar3,unaff_EDI);
  pIVar4 = (IEffectEventReceiver *)(GhidraSub(&(local_14), 0x0, 8) + 4);
  if (local_14 == (Layer *)0x0) {
    pIVar4 = (IEffectEventReceiver *)0x0;
  }
  bVar2 = Node__Advise(*(Node **)local_14[1].pad_0x0,pIVar4);
  if (bVar2) {
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ColorManagementEffect__Create((ColorManagementEffect **)pIVar3);
    Node__Create(pIVar3,unaff_EDI);
    pIVar4 = (IEffectEventReceiver *)0x0;
    if (local_14 != (Layer *)0x0) {
      pIVar4 = (IEffectEventReceiver *)(GhidraSub(&(local_14), 0x0, 8) + 4);
    }
    bVar2 = Node__Advise(*(Node **)&local_14[1].field_0x8,pIVar4);
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    Layer__Initialize(local_14);
    *in_ECX = local_14;
    if (local_14 != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
      pLVar5 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pLVar5);
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(local_14);
    }
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine__ImageLayer__BuildGraph
// Address: 100c26d0   Size: 79 bytes
// Mangled: ?BuildGraph@ImageLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_ImageLayer_BuildGraph(void) */

void __thiscall ImagingEngine_ImageLayer_BuildGraph(ImageLayer *self)

{
  CNodeVariable *this_00;
  char cVar1;
  Node *this_01;
  
  EffectLayer__BuildGraph((EffectLayer *)self);
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x38);
  D3DXShader_CNodeVariable_Print(this_00);
  cVar1 = ((code)this_00)();
  if (cVar1 != '\0') {
    this_01 = *(Node **)&self->field_0x20;
    if (((this_01 != (Node *)0x0) || (this_01 = *(Node **)&self->field_0x18, this_01 != (Node *)0x0)
        ) || (this_01 = *(Node **)&self->field_0x10, this_01 != (Node *)0x0)) {
      Node__SetInput(this_01,0,*(Node **)&self->field_0x58);
    }
    Node__SetInput(*(Node **)&self->field_0x58,0,*(Node **)&self->field_0x50);
  }
  return;
}

