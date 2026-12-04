// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeInLayerPtrRef
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef
// Address: 18007375c   Size: 27 bytes
// Mangled: ??1NodeInLayerPtrRef@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef(void) __ptr64 */

void __thiscall ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef(NodeInLayerPtrRef *this)

{
  Release(this);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::operator=
// Address: 18007d11c   Size: 68 bytes
// Mangled: ??4NodeInLayerPtrRef@ImagingEngine@@QEAAAEAV01@PEAVNode@1@@Z
// ==========================================================================
/* public: class ImagingEngine::NodeInLayerPtrRef & __ptr64 __cdecl
   ImagingEngine::NodeInLayerPtrRef::operator=(class ImagingEngine::Node * __ptr64) __ptr64 */

NodeInLayerPtrRef * __thiscall
ImagingEngine::NodeInLayerPtrRef::operator=(NodeInLayerPtrRef *this,Node *param_1)

{
  if (*(Node **)this->pad_0x0 != param_1) {
    Release(this);
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)this,(Shader *)param_1);
    if (*(Node **)this->pad_0x0 != (Node *)0x0) {
      Layer::RegisterNode((Layer *)this->field_0x8,*(Node **)this->pad_0x0);
    }
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::Release
// Address: 18007d6c4   Size: 39 bytes
// Mangled: ?Release@NodeInLayerPtrRef@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine::NodeInLayerPtrRef::Release(void) __ptr64 */

void __thiscall ImagingEngine::NodeInLayerPtrRef::Release(NodeInLayerPtrRef *this)

{
  if (*(Node **)this->pad_0x0 != (Node *)0x0) {
    Layer::UnRegisterNode((Layer *)this->field_0x8,*(Node **)this->pad_0x0);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

