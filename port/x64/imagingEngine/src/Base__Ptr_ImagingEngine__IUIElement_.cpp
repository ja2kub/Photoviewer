// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__IUIElement>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__IUIElement>::GhidraQ_scalar_deleting_destructor
// Address: 18005ece4   Size: 40 bytes
// Mangled: ??_G?$Ptr@UIUIElement@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base__Ptr__struct_ImagingEngine_IUIElement::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base__Ptr__ImagingEngine_IUIElement___scalar_deleting_destructor_
          (Ptr__ImagingEngine_IUIElement *self,uint param_1)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,8);
    *(undefined8 *)self = 0;
  }
  return self;
}

// ==========================================================================
// Base__Ptr<ImagingEngine__IUIElement>::Attach
// Address: 18005ee20   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@UIUIElement@ImagingEngine@@@Base@@QEAAXPEAUIUIElement@ImagingEngine@@@Z
// ==========================================================================
/* public: void __cdecl Base__Ptr__struct_ImagingEngine_IUIElement__Attach(struct
   ImagingEngine__IUIElement * __ptr64) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_IUIElement__Attach
          (Ptr__ImagingEngine_IUIElement *self,IUIElement *param_1)

{
  IUIElement *pIVar1;
  
  pIVar1 = *(IUIElement **)self;
  if (pIVar1 != param_1) {
    if (pIVar1 != (IUIElement *)0x0) {
      operator_delete__(pIVar1,8);
    }
    *(IUIElement **)self = param_1;
  }
  return;
}

