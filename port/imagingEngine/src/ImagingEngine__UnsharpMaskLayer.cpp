// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UnsharpMaskLayer
#include "../compat.h"

// ==========================================================================
// UnsharpMaskLayer__dtor_UnsharpMaskLayer
// Address: 100c6060   Size: 208 bytes
// Mangled: ??1UnsharpMaskLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__UnsharpMaskLayer__dtor_UnsharpMaskLayer(void) */

void __thiscall ImagingEngine__UnsharpMaskLayer__dtor_UnsharpMaskLayer(UnsharpMaskLayer *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  piVar2 = *(int **)((int)&self->field_0x60 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  }
  piVar2 = *(int **)&self->field_0x60;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x60 = 0;
  }
  piVar2 = *(int **)((int)&self->field_0x58 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  }
  piVar2 = *(int **)&self->field_0x58;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x58 = 0;
  }
  piVar2 = *(int **)((int)&self->field_0x50 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  }
  piVar2 = *(int **)&self->field_0x50;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x50 = 0;
  }
  Layer__dtor_Layer((Layer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__GhidraQ_vector_deleting_destructor
// Address: 100c6140   Size: 37 bytes
// Mangled: ??_EUnsharpMaskLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UnsharpMaskLayer__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UnsharpMaskLayer___vector_deleting_destructor_(UnsharpMaskLayer *self,uint param_1)

{
  dtor_UnsharpMaskLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x68);
  }
  return self;
}

// ==========================================================================
// UnsharpMaskLayer__Create
// Address: 100c61c0   Size: 490 bytes
// Mangled: ?Create@UnsharpMaskLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static void __stdcall ImagingEngine_UnsharpMaskLayer_Create(class
   UnsharpMaskLayer * *) */

void ImagingEngine_UnsharpMaskLayer_Create(UnsharpMaskLayer **param_1)

{
  CNodeVariable *pCVar1;
  Effect *self;
  Effect_vtbl *pEVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  IEffectNative *pIVar6;
  undefined4 *in_ECX;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  Node **unaff_EDI;
  Layer *pLVar10;
  Layer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2a3d;
  local_10 = ExceptionList;
  pIVar6 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = BasePrivate__New(0x74,true);
  if (local_14 == (Layer *)0x0) {
    local_14 = (Layer *)0x0;
  }
  else {
    Layer__Layer(local_14);
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined4 *)local_14[1].pad_0x0 = 0;
    *(undefined4 *)(local_14[1].pad_0x0 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x8 = 0;
    *(undefined4 *)((int)&local_14[1].field_0x8 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x10 = 0;
    *(undefined4 *)((int)&local_14[1].field_0x10 + 4) = 0;
    *(undefined ***)&local_14[1].field_0x18 = &Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)((int)&local_14[1].field_0x18 + 4) = 0;
    *(undefined ***)GhidraSub(&(local_14), 0x0, 8) =
         &_vftable_;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined ***)&local_14[1].field_0x18 =
         &NativeObject_ImagingEngine_UnsharpMaskLayer_Base_RefCountBase___vftable_;
    *(undefined4 *)&local_14[1].field_0x20 = 0;
    if (local_14 != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
      pLVar10 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pLVar10);
    }
  }
  local_8 = 0;
  GaussianBlurEffect__Create((GaussianBlurEffect **)pIVar6);
  Node__Create(pIVar6,unaff_EDI);
  bVar5 = Node__Advise(*(Node **)((int)&local_14[1].field_0x8 + 4),
                       (IEffectEventReceiver *)(GhidraSub(&(local_14), 0x0, 8) + 4));
  if (bVar5) {
    ChannelMixerEffect__Create((ChannelMixerEffect **)pIVar6);
    Node__Create(pIVar6,unaff_EDI);
    bVar5 = Node__Advise(*(Node **)&local_14[1].field_0x10,
                         (IEffectEventReceiver *)(GhidraSub(&(local_14), 0x0, 8) + 4));
    uVar4 = uRam101d55cc;
    uVar3 = uRam101d55c8;
    pEVar2 = DAT_101d55c4;
    if (bVar5) {
      self = *(Effect **)(local_14[1].pad_0x0 + 4);
      piVar8 = &DAT_101d55c0;
      uVar9 = 0x3c;
      piVar7 = (int *)((int)&self->field_0x8 + 4);
      do {
        if (*piVar7 != *piVar8) {
          *(undefined4 *)((int)&self->field_0x8 + 4) = DAT_101d55c0;
          self[1].vftable = pEVar2;
          *(undefined4 *)&self[1].field_0x4 = uVar3;
          *(undefined4 *)&self[1].field_0x8 = uVar4;
          uVar4 = uRam101d55dc;
          uVar3 = uRam101d55d8;
          pEVar2 = pERam101d55d4;
          *(undefined4 *)((int)&self[1].field_0x8 + 4) = _DAT_101d55d0;
          self[2].vftable = pEVar2;
          *(undefined4 *)&self[2].field_0x4 = uVar3;
          *(undefined4 *)&self[2].field_0x8 = uVar4;
          uVar4 = uRam101d55ec;
          uVar3 = uRam101d55e8;
          pEVar2 = pERam101d55e4;
          *(undefined4 *)((int)&self[2].field_0x8 + 4) = _DAT_101d55e0;
          self[3].vftable = pEVar2;
          *(undefined4 *)&self[3].field_0x4 = uVar3;
          *(undefined4 *)&self[3].field_0x8 = uVar4;
          uVar4 = uRam101d55fc;
          uVar3 = uRam101d55f8;
          pEVar2 = pERam101d55f4;
          *(undefined4 *)((int)&self[3].field_0x8 + 4) = _DAT_101d55f0;
          self[4].vftable = pEVar2;
          *(undefined4 *)&self[4].field_0x4 = uVar3;
          *(undefined4 *)&self[4].field_0x8 = uVar4;
          Effect__EffectChanged(self);
          break;
        }
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
        bVar5 = 3 < uVar9;
        uVar9 = uVar9 - 4;
      } while (bVar5);
      UnsharpMaskMiscEffect__Create((UnsharpMaskMiscEffect **)pIVar6);
      Node__Create(pIVar6,unaff_EDI);
      bVar5 = Node__Advise(*(Node **)((int)&local_14[1].field_0x10 + 4),
                           (IEffectEventReceiver *)(GhidraSub(&(local_14), 0x0, 8) + 4));
      if (bVar5) {
        Layer__Initialize(local_14);
        *in_ECX = local_14;
        pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
        pLVar10 = local_14;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pLVar10);
        pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(local_14);
        ExceptionList = local_10;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__BuildGraph
// Address: 100c63c0   Size: 415 bytes
// Mangled: ?BuildGraph@UnsharpMaskLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_UnsharpMaskLayer_BuildGraph(void) */

void __thiscall ImagingEngine_UnsharpMaskLayer_BuildGraph(UnsharpMaskLayer *self)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  char cVar3;
  DWORD DVar4;
  PerThreadSuspensionRecord *pPVar5;
  Node *pNVar6;
  int iVar7;
  Node *pNVar8;
  LPCRITICAL_SECTION local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2a7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar4 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&pEVar2->field_0x18 + 4);
  local_14 = local_14 & 0xffffff00;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  pPVar5 = ATL__CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord *)&pEVar2->field_0x40,DVar4);
  *(int *)pPVar5 = *(int *)pPVar5 + 1;
  if ((char)local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  local_8 = 1;
  Layer__BuildGraph((Layer *)self);
  pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x38);
  D3DXShader_CNodeVariable_Print(pCVar1);
  cVar3 = ((code)pCVar1)();
  if (cVar3 != '\0') {
    local_14 = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    if ((*(float *)(*(int *)&self->field_0x50 + 0xc) == 0.0) ||
       (*(float *)(*(int *)&self->field_0x58 + 0xc) == 0.0)) {
      pNVar8 = *(Node **)&self->field_0x10;
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar1);
      pNVar6 = (Node *)((code)pCVar1)();
    }
    else {
      Node__SetInput(*(Node **)((int)&self->field_0x60 + 4),1,*(Node **)((int)&self->field_0x58 + 4)
                    );
      pNVar8 = *(Node **)((int)&self->field_0x60 + 4);
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar1);
      pNVar6 = (Node *)((code)pCVar1)();
      Node__SetInput(pNVar8,0,pNVar6);
      Node__SetInput(*(Node **)((int)&self->field_0x58 + 4),0,*(Node **)&self->field_0x60);
      pNVar8 = *(Node **)&self->field_0x60;
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar1);
      pNVar6 = (Node *)((code)pCVar1)();
      Node__SetInput(pNVar8,0,pNVar6);
      if (*(int *)&self->field_0x28 != 0) {
        pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x28 + 0x20) + 0x10);
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar7 = ((code)pCVar1)();
        if (iVar7 != 0) {
          Node__SetInput(*(Node **)&self->field_0x28,0,*(Node **)&self->field_0x8);
        }
      }
      pNVar8 = *(Node **)&self->field_0x18;
      pNVar6 = *(Node **)((int)&self->field_0x60 + 4);
      if (pNVar8 == (Node *)0x0) {
        pNVar8 = *(Node **)&self->field_0x10;
      }
    }
    Node__SetInput(pNVar8,0,pNVar6);
  }
  local_8 = 3;
  Engine__ResumeViewUpdates(Base_RefCountBaseSingleton_Engine__s_pSingleton);
  ExceptionList = local_10;
  return;
}

