// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectGraphCopier
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectGraphCopier::NodeCount
// Address: 10053890   Size: 4 bytes
// Mangled: ?NodeCount@EffectGraphCopier@ImagingEngine@@UBEIXZ
// ==========================================================================
/* public: virtual unsigned int __thiscall ImagingEngine::EffectGraphCopier::NodeCount(void)const
    */

uint __thiscall ImagingEngine::EffectGraphCopier::NodeCount(EffectGraphCopier *this)

{
  return *(uint *)((int)&this->field_0x10 + 4);
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::operator[]
// Address: 100538a0   Size: 40 bytes
// Mangled: ??AEffectGraphCopier@ImagingEngine@@UBEPAVNode@1@I@Z
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __thiscall
   ImagingEngine::EffectGraphCopier::operator[](unsigned int)const  */

Node * __thiscall ImagingEngine::EffectGraphCopier::operator[](EffectGraphCopier *this,uint param_1)

{
  uint extraout_EAX;
  EffectGraphCopier *extraout_EDX;
  
  if (*(uint *)((int)&this->field_0x10 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_EDX;
  }
  return *(Node **)(*(int *)&this->field_0x10 + 4 + param_1 * 0xc);
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::`scalar_deleting_destructor'
// Address: 100538d0   Size: 37 bytes
// Mangled: ??_GEffectGraphCopier@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::EffectGraphCopier::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EffectGraphCopier::_scalar_deleting_destructor_(EffectGraphCopier *this,uint param_1)

{
  ~EffectGraphCopier(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::~EffectGraphCopier
// Address: 10053900   Size: 296 bytes
// Mangled: ??1EffectGraphCopier@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine::EffectGraphCopier::~EffectGraphCopier(void) */

void __thiscall ImagingEngine::EffectGraphCopier::~EffectGraphCopier(EffectGraphCopier *this)

{
  CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_> *this_00;
  int iVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  code *pcVar4;
  NodeMap *pNVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_EDI;
  int *piVar8;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bf2b0;
  local_10 = ExceptionList;
  pNVar5 = (NodeMap *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  iVar1 = *(int *)((int)&this->field_0x20 + 4);
  this->vftable = (EffectGraphCopier_vtbl *)&_vftable_;
  if ((iVar1 != 0) && (uVar7 = *(int *)((int)&this->field_0x10 + 4) - 1, -1 < (int)uVar7)) {
    local_14 = uVar7 * 0xc;
    do {
      if (*(uint *)((int)&this->field_0x10 + 4) <= uVar7) {
LAB_10053a1c:
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      iVar1 = *(int *)((int)&this->field_0x20 + 4);
      iVar2 = *(int *)(*(int *)&this->field_0x10 + local_14);
      uVar6 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                        ((AdviseImpl<API::IMouseClickEventReceiver> *)(iVar2 + 0x108),
                         (IMouseClickEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
      if (-1 < (int)uVar6) {
        this_00 = (CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
                   *)(iVar2 + 0x10c);
        if (*(char *)(iVar2 + 0x108) == '\0') {
          ATL::
          CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::
          RemoveAt(this_00,uVar6,(uint)this_00);
        }
        else {
          if (*(uint *)(iVar2 + 0x110) <= uVar6) goto LAB_10053a1c;
          *(undefined4 *)(*(int *)this_00 + uVar6 * 4) = 0;
          *(undefined1 *)(iVar2 + 0x109) = 1;
        }
      }
      local_14 = local_14 + -0xc;
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar7);
  }
  if (*(int *)&this->field_0x10 != 0) {
    ATL::
    CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
    ::CallDestructors(pNVar5,unaff_EDI);
    o_free(*(undefined4 *)&this->field_0x10);
  }
  piVar8 = *(int **)&this->field_0x8;
  if (piVar8 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar8);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  piVar8 = *(int **)&this->field_0x4;
  if (piVar8 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar8);
    *(undefined4 *)&this->field_0x4 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::EffectChanged
// Address: 10053a40   Size: 83 bytes
// Mangled: ?EffectChanged@EffectGraphCopier@ImagingEngine@@QAEXPBVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::EffectGraphCopier::EffectChanged(class ImagingEngine::Node
   const *) */

void __thiscall
ImagingEngine::EffectGraphCopier::EffectChanged(EffectGraphCopier *this,Node *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar1 = *(uint *)((int)&this->field_0x10 + 4);
  if (uVar1 != 0) {
    iVar4 = 0;
    do {
      if (uVar1 <= uVar3) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(Node **)(*(int *)&this->field_0x10 + iVar4) == param_1) {
        *(undefined1 *)(*(int *)&this->field_0x10 + 9 + iVar4) = 1;
        *(undefined1 *)&this->field_0x20 = 1;
        return;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < uVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::CopyGraph
// Address: 10053aa0   Size: 625 bytes
// Mangled: ?CopyGraph@EffectGraphCopier@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::EffectGraphCopier::CopyGraph(void) */

bool __thiscall ImagingEngine::EffectGraphCopier::CopyGraph(EffectGraphCopier *this)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  ThreadIndex unaff_ESI;
  NodeMap *unaff_EDI;
  undefined4 uVar7;
  undefined4 local_24 [2];
  code *local_1c;
  undefined4 local_18;
  EffectGraphCopier *local_14;
  AdviseImpl<API::IMouseClickEventReceiver> *local_10;
  Node *local_c;
  int local_8;
  
  local_14 = this;
  if (*(char *)((int)&this->field_0x20 + 1) != '\0') {
    uVar4 = 0;
    *(undefined2 *)&this->field_0x20 = 1;
    if (*(int *)((int)&this->field_0x10 + 4) != 0) {
      iVar6 = 0;
      if (*(int *)((int)&this->field_0x10 + 4) == 0) goto LAB_10053cfd;
      do {
        uVar4 = uVar4 + 1;
        *(undefined1 *)(iVar6 + 8 + *(int *)&this->field_0x10) = 0;
        iVar6 = iVar6 + 0xc;
      } while (uVar4 < *(uint *)((int)&this->field_0x10 + 4));
    }
    pNVar2 = Copy(this,*(Node **)&this->field_0x4);
    local_c = pNVar2;
    if (pNVar2 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)pNVar2->pad_0x0 + 4);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar2);
    }
    piVar5 = *(int **)&this->field_0x8;
    if (piVar5 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5);
    }
    *(Node **)&this->field_0x8 = local_c;
    local_c = *(Node **)((int)&this->field_0x10 + 4);
    uVar4 = (int)local_c - 1;
    if (-1 < (int)uVar4) {
      local_8 = uVar4 * 0xc;
      do {
        if (*(uint *)((int)&this->field_0x10 + 4) <= uVar4) goto LAB_10053cfd;
        if (*(char *)(*(int *)&this->field_0x10 + 8 + local_8) == '\0') {
          if (*(int *)((int)&this->field_0x20 + 4) != 0) {
            local_10 = (AdviseImpl<API::IMouseClickEventReceiver> *)
                       (*(int *)(*(int *)&this->field_0x10 + local_8) + 0x108);
            uVar3 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                              (local_10,(IMouseClickEventReceiver *)
                                        (*(int *)((int)&this->field_0x20 + 4) + 4));
            if (-1 < (int)uVar3) {
              if (local_10->pad_0x0[0] == '\0') {
                ATL::
                CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
                ::RemoveAt((CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
                            *)(local_10->pad_0x0 + 4),uVar3,(uint)local_10);
              }
              else {
                if (*(uint *)&local_10->field_0x8 <= uVar3) goto LAB_10053cfd;
                *(undefined4 *)(*(int *)(local_10->pad_0x0 + 4) + uVar3 * 4) = 0;
                local_10->pad_0x0[1] = 1;
              }
            }
          }
          if (((local_c < uVar4) || (local_c == (Node *)0x0)) ||
             (uVar3 = *(uint *)((int)&this->field_0x10 + 4), uVar3 < local_c)) goto LAB_10053cfd;
          local_10 = (AdviseImpl<API::IMouseClickEventReceiver> *)(uVar3 - (int)local_c);
          ATL::
          CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
          ::CallDestructors(unaff_EDI,unaff_ESI);
          if (local_10 != (AdviseImpl<API::IMouseClickEventReceiver> *)0x0) {
            ATL::Checked::memmove_s
                      ((void *)(local_8 + 0xc + *(int *)&this->field_0x10),(int)local_10 * 0xc,
                       unaff_EDI,unaff_ESI);
          }
          piVar5 = (int *)((int)&this->field_0x10 + 4);
          *piVar5 = *piVar5 + -1;
        }
        local_c = (Node *)((int)local_c - 1);
        local_8 = local_8 + -0xc;
        uVar4 = uVar4 - 1;
      } while (-1 < (int)uVar4);
    }
  }
  if (*(char *)&this->field_0x20 == '\0') {
    return false;
  }
  *(undefined1 *)&this->field_0x20 = 0;
  local_c = (Node *)0x0;
  if (*(int *)((int)&this->field_0x10 + 4) != 0) {
    local_8 = 0;
    if (*(int *)((int)&this->field_0x10 + 4) == 0) {
LAB_10053cfd:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      return false;
    }
    do {
      piVar5 = (int *)(*(int *)&this->field_0x10 + local_8);
      if (*(char *)((int)piVar5 + 9) != '\0') {
        local_10 = (AdviseImpl<API::IMouseClickEventReceiver> *)piVar5[1];
        iVar6 = *piVar5;
        *(undefined1 *)((int)piVar5 + 9) = 0;
        uVar7 = *(undefined4 *)(iVar6 + 0x20);
        pCVar1 = *(CNodeVariable **)(**(int **)local_10[2].pad_0x0 + 0x18);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(uVar7);
        *(undefined1 *)((int)&local_10[0xe].field_0x8 + 3) = *(undefined1 *)(iVar6 + 0xeb);
        *(undefined1 *)((int)&local_10[0xe].field_0x8 + 4) = *(undefined1 *)(iVar6 + 0xec);
        *(undefined4 *)local_10[0xf].pad_0x0 = *(undefined4 *)(iVar6 + 0xf0);
        *(undefined1 *)&local_10[0xe].field_0x8 = 1;
        this = local_14;
      }
      local_c = (Node *)((int)local_c + 1);
      local_8 = local_8 + 0xc;
    } while (local_c < *(uint *)((int)&this->field_0x10 + 4));
  }
  pNVar2 = *(Node **)&this->field_0x8;
  IterationFlags::ClearFlags((INodeArray *)unaff_EDI,unaff_ESI);
  local_24[0] = 1;
  local_1c = Node::BuildGraphIterator;
  local_18 = 0;
  local_14 = (EffectGraphCopier *)0x0;
  Node::UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
            (pNVar2,(BuildGraphIterationControl *)local_24,(uint *)&local_14);
  return true;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::Copy
// Address: 10053d20   Size: 1157 bytes
// Mangled: ?Copy@EffectGraphCopier@ImagingEngine@@AAEPAVNode@2@PAV32@@Z
// ==========================================================================
/* private: class ImagingEngine::Node * __thiscall ImagingEngine::EffectGraphCopier::Copy(class
   ImagingEngine::Node *) */

Node * __thiscall ImagingEngine::EffectGraphCopier::Copy(EffectGraphCopier *this,Node *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  EffectGraphCopier *pEVar5;
  void *pvVar6;
  Node *pNVar7;
  uint uVar8;
  IEffectNative *pIVar9;
  Node *pNVar10;
  IEffectNative *pIVar11;
  Node *pNVar12;
  Node *this_00;
  uint unaff_EDI;
  int iVar13;
  uint uVar14;
  IEffectNative *pIVar15;
  IEffectNative **ppIVar16;
  undefined4 uVar17;
  Node *local_34;
  Node *local_30;
  undefined2 local_2c;
  uint local_28;
  Node *local_24;
  IEffectNative *local_20;
  Node *local_1c;
  IEffectNative *local_18;
  EffectGraphCopier *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf31f;
  local_10 = ExceptionList;
  pvVar6 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  if (param_1 == (Node *)0x0) {
    return (Node *)0x0;
  }
  uVar14 = *(uint *)((int)&this->field_0x10 + 4);
  uVar8 = 0;
  ExceptionList = &local_10;
  local_14 = this;
  if (uVar14 == 0) {
LAB_10053d91:
    this_00 = (Node *)0x0;
    local_1c = (Node *)0x0;
LAB_10053d98:
    local_8 = 0;
    if (this_00 != (Node *)0x0) goto LAB_1005411e;
    local_28 = *(uint *)((int)&local_14->field_0x8 + 4);
    local_20 = (IEffectNative *)0x0;
    pIVar15 = *(IEffectNative **)&param_1->field_0x20;
    local_18 = (IEffectNative *)0x0;
    local_8 = 4;
    pCVar4 = *(CNodeVariable **)(*(int *)pIVar15 + 0x14);
    ppIVar16 = &local_18;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(ppIVar16);
    pIVar11 = local_18;
    if ((local_18 == (IEffectNative *)0x0) || (local_18 == pIVar15)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf9);
    }
    local_20 = local_18;
    local_8._0_1_ = 2;
    this_00 = BasePrivate::New(0x178,true);
    local_8 = CONCAT31(local_8._1_3_,6);
    if (this_00 == (Node *)0x0) goto LAB_10053ea5;
    local_24 = this_00;
    Node::Node(this_00);
    *(undefined ***)((int)&this_00->field_0x168 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    *(undefined ***)this_00->pad_0x0 =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    *(undefined ***)(this_00->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((int)&this_00->field_0x168 + 4) =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::_vftable_;
    *(undefined4 *)(this_00[1].pad_0x0 + 4) = 0;
    local_24 = this_00;
    if (this_00 != (Node *)0x0) {
      pCVar4 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
      pNVar7 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(pNVar7);
    }
  }
  else {
    iVar13 = 0;
    if (uVar14 != 0) {
      do {
        iVar3 = *(int *)&this->field_0x10;
        if (*(Node **)(iVar3 + iVar13) == param_1) {
          *(undefined1 *)(iVar3 + 8 + iVar13) = 1;
          this_00 = *(Node **)(iVar3 + 4 + iVar13);
          local_1c = this_00;
          if (this_00 != (Node *)0x0) {
            pCVar4 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
            pNVar7 = this_00;
            D3DXShader::CNodeVariable::Print(pCVar4);
            (*(code *)pCVar4)(pNVar7);
          }
          goto LAB_10053d98;
        }
        uVar8 = uVar8 + 1;
        iVar13 = iVar13 + 0xc;
      } while (uVar8 < uVar14);
      goto LAB_10053d91;
    }
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pIVar11 = (IEffectNative *)0x0;
LAB_10053ea5:
    this_00 = (Node *)0x0;
    local_24 = (Node *)0x0;
  }
  local_8._0_1_ = 7;
  Node::SetEffect(this_00,pIVar11);
  Node::InitializeShader(this_00,local_28);
  pCVar4 = *(CNodeVariable **)(**(int **)&this_00->field_0x20 + 0x18);
  uVar17 = *(undefined4 *)&param_1->field_0x20;
  D3DXShader::CNodeVariable::Print(pCVar4);
  (*(code *)pCVar4)(uVar17);
  *(undefined1 *)((int)&this_00->field_0xe8 + 3) = *(undefined1 *)((int)&param_1->field_0xe8 + 3);
  *(undefined1 *)((int)&this_00->field_0xe8 + 4) = *(undefined1 *)((int)&param_1->field_0xe8 + 4);
  *(undefined4 *)&this_00->field_0xf0 = *(undefined4 *)&param_1->field_0xf0;
  *(undefined1 *)&this_00->field_0xe8 = 1;
  local_8._0_1_ = 8;
  local_1c = this_00;
  if (local_18 != (IEffectNative *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar15 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar15);
  }
  local_34 = param_1;
  pCVar4 = *(CNodeVariable **)(*(int *)param_1->pad_0x0 + 4);
  pNVar12 = param_1;
  D3DXShader::CNodeVariable::Print(pCVar4);
  (*(code *)pCVar4)();
  pCVar4 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
  pNVar7 = this_00;
  local_30 = this_00;
  D3DXShader::CNodeVariable::Print(pCVar4);
  (*(code *)pCVar4)();
  pEVar5 = local_14;
  local_2c = 1;
  local_8._0_1_ = 9;
  local_18 = *(IEffectNative **)((int)&local_14->field_0x10 + 4);
  pIVar15 = *(IEffectNative **)local_14->pad_0x18;
  if ((pIVar15 <= local_18) && (pIVar11 = local_18 + 1, pIVar15 < pIVar11)) {
    pIVar9 = *(IEffectNative **)(local_14->pad_0x18 + 4);
    if (*(int *)&local_14->field_0x10 == 0) {
      if (pIVar11 < pIVar9) {
        pIVar11 = pIVar9;
      }
      iVar13 = o_calloc(pIVar11,0xc);
      *(int *)&pEVar5->field_0x10 = iVar13;
      if (iVar13 == 0) {
LAB_10053fc8:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        goto LAB_10053fd3;
      }
    }
    else {
      if (pIVar9 == (IEffectNative *)0x0) {
        pIVar9 = (IEffectNative *)((uint)pIVar15 >> 1);
        if ((IEffectNative *)((uint)pIVar15 >> 1) < pIVar11 + -(int)pIVar15) {
          pIVar9 = pIVar11 + -(int)pIVar15;
        }
      }
      if (pIVar11 < pIVar15 + (int)pIVar9) {
        pIVar11 = pIVar15 + (int)pIVar9;
      }
      local_28 = o_calloc(pIVar11,0xc);
      if (local_28 == 0) goto LAB_10053fc8;
LAB_10053fd3:
      ATL::Checked::memmove_s
                (*(void **)&pEVar5->field_0x10,*(int *)((int)&pEVar5->field_0x10 + 4) * 0xc,pNVar7,
                 (uint)pNVar12);
      o_free(*(undefined4 *)&pEVar5->field_0x10);
      *(uint *)&pEVar5->field_0x10 = local_28;
    }
    *(IEffectNative **)pEVar5->pad_0x18 = pIVar11;
  }
  puVar2 = (undefined4 *)(*(int *)&pEVar5->field_0x10 + (int)local_18 * 0xc);
  *puVar2 = param_1;
  pCVar4 = *(CNodeVariable **)(*(int *)param_1->pad_0x0 + 4);
  pNVar7 = param_1;
  D3DXShader::CNodeVariable::Print(pCVar4);
  (*(code *)pCVar4)(pNVar7);
  puVar2[1] = this_00;
  pCVar4 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
  pNVar7 = this_00;
  D3DXShader::CNodeVariable::Print(pCVar4);
  (*(code *)pCVar4)(pNVar7);
  pEVar5 = local_14;
  *(undefined2 *)(puVar2 + 2) = 1;
  piVar1 = (int *)((int)&local_14->field_0x10 + 4);
  *piVar1 = *piVar1 + 1;
  local_8 = (uint)local_8._1_3_ << 8;
  NodeMap::~NodeMap((NodeMap *)&local_34);
  local_20 = *(IEffectNative **)((int)&pEVar5->field_0x20 + 4);
  if ((local_20 == (IEffectNative *)0x0) ||
     (iVar13 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                         ((AdviseImpl<API::IMouseClickEventReceiver> *)&param_1->field_0x108,
                          (IMouseClickEventReceiver *)(local_20 + 4)), -1 < iVar13))
  goto LAB_1005411e;
  local_24 = *(Node **)&param_1->field_0x110;
  pNVar7 = *(Node **)((int)&param_1->field_0x110 + 4);
  if ((pNVar7 <= local_24) && (pNVar12 = (Node *)(local_24->pad_0x0 + 1), pNVar7 < pNVar12)) {
    pNVar10 = *(Node **)&param_1->field_0x118;
    if (*(int *)((int)&param_1->field_0x108 + 4) == 0) {
      if (pNVar12 < pNVar10) {
        pNVar12 = pNVar10;
      }
      iVar13 = o_calloc(pNVar12,4);
      *(int *)((int)&param_1->field_0x108 + 4) = iVar13;
      if (iVar13 == 0) {
LAB_100540db:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        goto LAB_100540e6;
      }
    }
    else {
      if (pNVar10 == (Node *)0x0) {
        pNVar10 = (Node *)((uint)pNVar7 >> 1);
        if ((Node *)((uint)pNVar7 >> 1) < (Node *)((int)pNVar12 - (int)pNVar7)) {
          pNVar10 = (Node *)((int)pNVar12 - (int)pNVar7);
        }
      }
      if (pNVar12 < (Node *)(pNVar10->pad_0x0 + (int)pNVar7->pad_0x0)) {
        pNVar12 = (Node *)(pNVar10->pad_0x0 + (int)pNVar7->pad_0x0);
      }
      local_28 = o_calloc(pNVar12,4);
      if (local_28 == 0) goto LAB_100540db;
LAB_100540e6:
      ATL::Checked::memmove_s
                (*(void **)((int)&param_1->field_0x108 + 4),*(int *)&param_1->field_0x110 << 2,
                 pvVar6,unaff_EDI);
      o_free(*(undefined4 *)((int)&param_1->field_0x108 + 4));
      *(uint *)((int)&param_1->field_0x108 + 4) = local_28;
    }
    *(Node **)((int)&param_1->field_0x110 + 4) = pNVar12;
  }
  *(IEffectNative **)(*(int *)((int)&param_1->field_0x108 + 4) + (int)local_24 * 4) = local_20 + 4;
  *(int *)&param_1->field_0x110 = *(int *)&param_1->field_0x110 + 1;
LAB_1005411e:
  pCVar4 = *(CNodeVariable **)(**(int **)&param_1->field_0x20 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar4);
  local_28 = (*(code *)pCVar4)();
  pEVar5 = local_14;
  uVar14 = 0;
  if (local_28 != 0) {
    do {
      if (*(uint *)&param_1->field_0x28 <= uVar14) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      pNVar7 = Copy(pEVar5,*(Node **)(*(int *)((int)&param_1->field_0x20 + 4) + uVar14 * 4));
      Node::SetInput(this_00,uVar14,pNVar7);
      uVar14 = uVar14 + 1;
    } while (uVar14 < local_28);
  }
  if (this_00 != (Node *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
    pNVar7 = this_00;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pNVar7);
  }
  ExceptionList = local_10;
  return this_00;
}

