// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::TF_Row
#include "../types.h"

// ==========================================================================
// D3DXTex::TF_Row::TF_Row
// Address: 1800b3900   Size: 16 bytes
// Mangled: ??0TF_Row@D3DXTex@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXTex::TF_Row::TF_Row(void) __ptr64 */

TF_Row * __thiscall D3DXTex::TF_Row::TF_Row(TF_Row *this)

{
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// D3DXTex::TF_Row::~TF_Row
// Address: 1800b3960   Size: 10 bytes
// Mangled: ??1TF_Row@D3DXTex@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXTex::TF_Row::~TF_Row(void) __ptr64 */

void __thiscall D3DXTex::TF_Row::~TF_Row(TF_Row *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001800b3963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(*(void **)this->pad_0x0);
  return;
}

// ==========================================================================
// D3DXTex::TF_Row::`vector_deleting_destructor'
// Address: 1800b3978   Size: 54 bytes
// Mangled: ??_ETF_Row@D3DXTex@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXTex::TF_Row::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXTex::TF_Row::_vector_deleting_destructor_(TF_Row *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x10;
  _vector_destructor_iterator_(this,0x18,*puVar1,~TF_Row);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

