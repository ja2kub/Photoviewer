// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NodeInLayerPtrRef
#include "../types.h"

// ==========================================================================
// ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef
// Address: 18007375c   Size: 27 bytes
// Mangled: ??1NodeInLayerPtrRef@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef(void) __ptr64 */

void __thiscall ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef(NodeInLayerPtrRef *self)

{
  ImagingEngine__NodeInLayerPtrRef__Release(self);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NodeInLayerPtrRef__operator_assign
// Address: 18007d11c   Size: 68 bytes
// Mangled: ??4NodeInLayerPtrRef@ImagingEngine@@QEAAAEAV01@PEAVNode@1@@Z
// ==========================================================================
/* public: class ImagingEngine__NodeInLayerPtrRef & __ptr64 __cdecl
   ImagingEngine__NodeInLayerPtrRef__operator_assign(class ImagingEngine__Node * __ptr64) __ptr64 */

NodeInLayerPtrRef * __thiscall
ImagingEngine__NodeInLayerPtrRef__operator_assign(NodeInLayerPtrRef *self,Node *param_1)

{
  if (*(Node **)self->pad_0x0 != param_1) {
    ImagingEngine__NodeInLayerPtrRef__Release(self);
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)self,(Shader *)param_1);
    if (*(Node **)self->pad_0x0 != (Node *)0x0) {
      Layer__RegisterNode((Layer *)self->field_0x8,*(Node **)self->pad_0x0);
    }
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NodeInLayerPtrRef__Release
// Address: 18007d6c4   Size: 39 bytes
// Mangled: ?Release@NodeInLayerPtrRef@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__NodeInLayerPtrRef__Release(void) __ptr64 */

void __thiscall ImagingEngine__NodeInLayerPtrRef__Release(NodeInLayerPtrRef *self)

{
  if (*(Node **)self->pad_0x0 != (Node *)0x0) {
    Layer__UnRegisterNode((Layer *)self->field_0x8,*(Node **)self->pad_0x0);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

