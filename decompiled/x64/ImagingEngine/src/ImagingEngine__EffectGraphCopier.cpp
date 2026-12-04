// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectGraphCopier
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectGraphCopier::~EffectGraphCopier
// Address: 18001891c   Size: 143 bytes
// Mangled: ??1EffectGraphCopier@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::EffectGraphCopier::~EffectGraphCopier(void) __ptr64 */

void __thiscall ImagingEngine::EffectGraphCopier::~EffectGraphCopier(EffectGraphCopier *this)

{
  NodeMap *pNVar1;
  __uint64 _Var2;
  int iVar3;
  
  this->vftable = (EffectGraphCopier_vtbl *)&_vftable_;
  if ((this->field_0x48 != 0) && (iVar3 = *(int *)&this->field_0x28 + -1, -1 < iVar3)) {
    _Var2 = (__uint64)iVar3;
    do {
      pNVar1 = ATL::
               CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
               ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                             *)&this->field_0x20,_Var2);
      Node::Unadvise(*(Node **)pNVar1->pad_0x0,
                     (INodeEventReceiver *)
                     (-(ulonglong)(this->field_0x48 != 0) & this->field_0x48 + 8));
      _Var2 = _Var2 - 1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  ATL::
  CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
  ::
  ~CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
            ((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
              *)&this->field_0x20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x10);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::operator[]
// Address: 1800189e0   Size: 51 bytes
// Mangled: ??AEffectGraphCopier@ImagingEngine@@UEBAPEAVNode@1@I@Z
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::EffectGraphCopier::operator[](unsigned int)const __ptr64 */

Node * __thiscall ImagingEngine::EffectGraphCopier::operator[](EffectGraphCopier *this,uint param_1)

{
  code *pcVar1;
  Node *pNVar2;
  
  if ((ulonglong)param_1 < (ulonglong)this->field_0x28) {
    return *(Node **)(this->field_0x20 + 8 + (ulonglong)param_1 * 0x18);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pNVar2 = (Node *)(*pcVar1)();
  return pNVar2;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::`vector_deleting_destructor'
// Address: 180018a20   Size: 52 bytes
// Mangled: ??_EEffectGraphCopier@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::EffectGraphCopier::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EffectGraphCopier::_vector_deleting_destructor_(EffectGraphCopier *this,uint param_1)

{
  ~EffectGraphCopier(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::Copy
// Address: 180018a98   Size: 458 bytes
// Mangled: ?Copy@EffectGraphCopier@ImagingEngine@@AEAAPEAVNode@2@PEAV32@@Z
// ==========================================================================
/* private: class ImagingEngine::Node * __ptr64 __cdecl ImagingEngine::EffectGraphCopier::Copy(class
   ImagingEngine::Node * __ptr64) __ptr64 */

Node * __thiscall ImagingEngine::EffectGraphCopier::Copy(EffectGraphCopier *this,Node *param_1)

{
  PtrRef<ImagingEngine::Node> *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  NodeMap *pNVar5;
  Node *pNVar6;
  undefined8 *this_01;
  ColorManagementEffect *pCVar7;
  uint uVar8;
  uint uVar9;
  INodeEventReceiver *pIVar10;
  ColorManagementEffect *local_res10;
  undefined1 local_48 [16];
  undefined2 local_38;
  
  uVar9 = 0;
  if (param_1 == (Node *)0x0) {
    pCVar7 = (ColorManagementEffect *)0x0;
  }
  else {
    for (uVar8 = 0; (ulonglong)uVar8 < (ulonglong)this->field_0x28; uVar8 = uVar8 + 1) {
      pNVar5 = ATL::
               CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
               ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                             *)&this->field_0x20,(ulonglong)uVar8);
      if (*(Node **)pNVar5->pad_0x0 == param_1) {
        pNVar5[1].pad_0x0[0] = 1;
        pCVar7 = (ColorManagementEffect *)pNVar5->field_0x8;
        goto LAB_180018afb;
      }
    }
    pCVar7 = (ColorManagementEffect *)0x0;
LAB_180018afb:
    Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
              ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,pCVar7);
    pCVar7 = local_res10;
    if (local_res10 == (ColorManagementEffect *)0x0) {
      Node::Clone(param_1,*(uint *)&this->field_0x18,(Node **)&local_res10);
      Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::
      PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
                ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_48,
                 (ColorManagementEffect *)param_1);
      Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::
      PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
                ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)(local_48 + 8),local_res10);
      local_38 = 1;
      uVar1 = this->field_0x28;
      if ((ulonglong)this->field_0x30 <= uVar1) {
        bVar3 = ATL::
                CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                ::GrowBuffer((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                              *)&this->field_0x20,uVar1 + 1);
        if (!bVar3) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
          pcVar2 = (code *)swi(3);
          pNVar6 = (Node *)(*pcVar2)();
          return pNVar6;
        }
      }
      this_00 = (PtrRef<ImagingEngine::Node> *)(this->field_0x20 + uVar1 * 0x18);
      Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                (this_00,(PtrRef<ImagingEngine::ImageBuffer> *)local_48);
      Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                (this_00 + 8,(PtrRef<ImagingEngine::ImageBuffer> *)(local_48 + 8));
      *(undefined2 *)(this_00 + 0x10) = 1;
      this->field_0x28 = this->field_0x28 + 1;
      NodeMap::~NodeMap((NodeMap *)local_48);
      pCVar7 = local_res10;
      if (this->field_0x48 != 0) {
        this_01 = &param_1->field_0x168;
        pIVar10 = (INodeEventReceiver *)(this->field_0x48 + 8);
        iVar4 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                          ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)this_01,pIVar10);
        if (iVar4 < 0) {
          uVar1 = this_01[2];
          if ((ulonglong)this_01[3] <= uVar1) {
            bVar3 = ATL::
                    CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                    ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                                  *)(this_01 + 1),uVar1 + 1);
            if (!bVar3) {
              ATL::BaseAtlThrow(-0x7ff8fff2);
              pcVar2 = (code *)swi(3);
              pNVar6 = (Node *)(*pcVar2)();
              return pNVar6;
            }
          }
          *(INodeEventReceiver **)
           (*(longlong *)
             ((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
               *)(this_01 + 1))->pad_0x0 + uVar1 * 8) = pIVar10;
          this_01[2] = this_01[2] + 1;
        }
      }
    }
    uVar8 = Node::GetInputCount(param_1);
    if (uVar8 != 0) {
      do {
        pNVar6 = Node::GetInput(param_1,uVar9);
        pNVar6 = Copy(this,pNVar6);
        Node::SetInput((Node *)pCVar7,uVar9,pNVar6);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  }
  return (Node *)pCVar7;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::CopyGraph
// Address: 180018c6c   Size: 273 bytes
// Mangled: ?CopyGraph@EffectGraphCopier@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::EffectGraphCopier::CopyGraph(void) __ptr64 */

bool __thiscall ImagingEngine::EffectGraphCopier::CopyGraph(EffectGraphCopier *this)

{
  undefined8 *this_00;
  Node *this_01;
  bool bVar1;
  NodeMap *pNVar2;
  Node *pNVar3;
  __uint64 _Var4;
  uint uVar5;
  int iVar6;
  __uint64 in_R8;
  
  if (*(char *)((longlong)&this->field_0x40 + 1) != '\0') {
    uVar5 = 0;
    *(undefined2 *)&this->field_0x40 = 1;
    this_00 = &this->field_0x20;
    if (this->field_0x28 != 0) {
      _Var4 = 0;
      do {
        pNVar2 = ATL::
                 CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                 ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                               *)this_00,_Var4);
        uVar5 = uVar5 + 1;
        pNVar2[1].pad_0x0[0] = 0;
        _Var4 = (__uint64)uVar5;
      } while (_Var4 < (ulonglong)this->field_0x28);
    }
    pNVar3 = Copy(this,(Node *)this->field_0x8);
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)&this->field_0x10,(Shader *)pNVar3);
    iVar6 = *(int *)&this->field_0x28 + -1;
    if (-1 < iVar6) {
      _Var4 = (__uint64)iVar6;
      do {
        pNVar2 = ATL::
                 CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                 ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                               *)this_00,_Var4);
        if (pNVar2[1].pad_0x0[0] == '\0') {
          if (this->field_0x48 != 0) {
            Node::Unadvise(*(Node **)pNVar2->pad_0x0,(INodeEventReceiver *)(this->field_0x48 + 8));
          }
          ATL::
          CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
          ::RemoveAt((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                      *)this_00,_Var4,in_R8);
        }
        _Var4 = _Var4 - 1;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
  }
  if (*(char *)&this->field_0x40 == '\0') {
    bVar1 = false;
  }
  else {
    uVar5 = 0;
    *(undefined1 *)&this->field_0x40 = 0;
    if (this->field_0x28 != 0) {
      _Var4 = 0;
      do {
        pNVar2 = ATL::
                 CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                 ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                               *)&this->field_0x20,_Var4);
        if (pNVar2[1].pad_0x0[1] != '\0') {
          pNVar3 = *(Node **)pNVar2->pad_0x0;
          this_01 = (Node *)pNVar2->field_0x8;
          pNVar2[1].pad_0x0[1] = 0;
          Node::CopyNode(this_01,pNVar3);
        }
        uVar5 = uVar5 + 1;
        _Var4 = (__uint64)uVar5;
      } while (_Var4 < (ulonglong)this->field_0x28);
    }
    Node::BuildGraph((Node *)this->field_0x10,(INodeArray *)this);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::EffectChanged
// Address: 180018d84   Size: 73 bytes
// Mangled: ?EffectChanged@EffectGraphCopier@ImagingEngine@@QEAAXPEBVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::EffectGraphCopier::EffectChanged(class ImagingEngine::Node
   const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::EffectGraphCopier::EffectChanged(EffectGraphCopier *this,Node *param_1)

{
  NodeMap *pNVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((ulonglong)this->field_0x28 <= uVar2) {
      return;
    }
    pNVar1 = ATL::
             CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
             ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                           *)&this->field_0x20,uVar2);
    if (*(Node **)pNVar1->pad_0x0 == param_1) break;
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  pNVar1[1].pad_0x0[1] = 1;
  *(undefined1 *)&this->field_0x40 = 1;
  return;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::FindDocumentNode
// Address: 180018dd4   Size: 73 bytes
// Mangled: ?FindDocumentNode@EffectGraphCopier@ImagingEngine@@QEAAPEAVNode@2@PEBV32@@Z
// ==========================================================================
/* public: class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::EffectGraphCopier::FindDocumentNode(class ImagingEngine::Node const * __ptr64)
   __ptr64 */

Node * __thiscall
ImagingEngine::EffectGraphCopier::FindDocumentNode(EffectGraphCopier *this,Node *param_1)

{
  NodeMap *pNVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((ulonglong)this->field_0x28 <= uVar2) {
      return (Node *)0x0;
    }
    pNVar1 = ATL::
             CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
             ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                           *)&this->field_0x20,uVar2);
    if ((Node *)pNVar1->field_0x8 == param_1) break;
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  return *(Node **)pNVar1->pad_0x0;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::NodeCount
// Address: 180018e30   Size: 4 bytes
// Mangled: ?NodeCount@EffectGraphCopier@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl ImagingEngine::EffectGraphCopier::NodeCount(void)const
   __ptr64 */

uint __thiscall ImagingEngine::EffectGraphCopier::NodeCount(EffectGraphCopier *this)

{
  return *(uint *)&this->field_0x28;
}

// ==========================================================================
// ImagingEngine::EffectGraphCopier::SetGraph
// Address: 180018ee0   Size: 28 bytes
// Mangled: ?SetGraph@EffectGraphCopier@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::EffectGraphCopier::SetGraph(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::EffectGraphCopier::SetGraph(EffectGraphCopier *this,Node *param_1)

{
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x8,(Shader *)param_1);
  *(undefined1 *)((longlong)&this->field_0x40 + 1) = 1;
  return;
}

