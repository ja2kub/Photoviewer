// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_EffectToCom
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 1003cc50   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_EffectToCom__AddRef(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__AddRef
                (AdaptToComObject_ImagingEngine_EffectToCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)&self->field_0x10;
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__AddRefGhidraQ_adjustor_4
// Address: 1003eb50   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_EffectToCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_EffectToCom *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__ReleaseGhidraQ_adjustor_4
// Address: 1003eb80   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_EffectToCom__ReleaseGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_EngineCom__Release
                    ((AdaptToComObject_ImagingEngine_EngineCom *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__GhidraQ_vector_deleting_destructor
// Address: 10052620   Size: 53 bytes
// Mangled: ??_E?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_EffectToCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_EffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self->field_0x8 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10052830   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall AdaptToComObject_class_EffectToCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__QueryInterface
               (AdaptToComObject_ImagingEngine_EffectToCom *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_EffectToCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10012d84;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_10052880;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_EffectToCom **)&self->field_0x10;
  goto LAB_100528a8;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_10052880:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_100528a8;
    }
  }
  pAVar1 = self;
LAB_100528a8:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_EffectToCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// AdaptToComObject_ImagingEngine_EffectToCom
// Address: 10052a90   Size: 80 bytes
// Mangled: ??0?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@QAE@PAVEffect@1@@Z
// ==========================================================================
/* public: __thiscall AdaptToComObject_class_EffectToCom_AdaptToComObject_class_EffectToCom(class
   Effect *) */

AdaptToComObject_ImagingEngine_EffectToCom * __thiscall
AdaptToComObject_ImagingEngine_EffectToCom__AdaptToComObject_ImagingEngine_EffectToCom(AdaptToComObject_ImagingEngine_EffectToCom *self,Effect *param_1)

{
  CNodeVariable *this_00;
  Engine *pEVar1;
  
  *(undefined ***)self->pad_0x0 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  *(Effect **)&self->field_0x8 = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    this_00 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
              __o__purecall_0x4;
    pEVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pEVar1);
  }
  *(Effect **)&self->field_0x10 = param_1;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 10052bd0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_EffectToCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_EffectToCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_EffectToCom *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

