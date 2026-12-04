// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleMap<unsigned_short*::_ptr64,unsigned_short*::_ptr64,ATL::CExpansionVectorEqualHelper>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::RemoveAll
// Address: 180031a3c   Size: 69 bytes
// Mangled: ?RemoveAll@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CSimpleMap<unsigned short * __ptr64,unsigned short * __ptr64,class
   ATL::CExpansionVectorEqualHelper>::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::
RemoveAll(CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>
          *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
    *(undefined8 *)this->pad_0x0 = 0;
  }
  if (this->field_0x8 != 0) {
    _o_free();
    this->field_0x8 = 0;
  }
  *(undefined4 *)&this->field_0x10 = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::Add
// Address: 180038fec   Size: 169 bytes
// Mangled: ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z
// ==========================================================================
/* public: int __cdecl ATL::CSimpleMap<unsigned short * __ptr64,unsigned short * __ptr64,class
   ATL::CExpansionVectorEqualHelper>::Add(unsigned short * __ptr64 const & __ptr64,unsigned short *
   __ptr64 const & __ptr64) __ptr64 */

int __thiscall
ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::
Add(CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>
    *this,ushort **param_1,ushort **param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = _o__recalloc(*(undefined8 *)this->pad_0x0,(longlong)(*(int *)&this->field_0x10 + 1),8);
  if (lVar3 != 0) {
    *(longlong *)this->pad_0x0 = lVar3;
    lVar3 = _o__recalloc(this->field_0x8,(longlong)(*(int *)&this->field_0x10 + 1),8);
    if (lVar3 != 0) {
      iVar2 = *(int *)&this->field_0x10;
      this->field_0x8 = lVar3;
      puVar1 = (undefined8 *)(*(longlong *)this->pad_0x0 + (longlong)iVar2 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = *param_1;
      }
      puVar1 = (undefined8 *)(this->field_0x8 + (longlong)iVar2 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)&this->field_0x10 = *(int *)&this->field_0x10 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::GetValueAt
// Address: 18003aba4   Size: 39 bytes
// Mangled: ?GetValueAt@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z
// ==========================================================================
/* public: unsigned short * __ptr64 & __ptr64 __cdecl ATL::CSimpleMap<unsigned short *
   __ptr64,unsigned short * __ptr64,class ATL::CExpansionVectorEqualHelper>::GetValueAt(int)const
   __ptr64 */

ushort ** __thiscall
ATL::CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>::
GetValueAt(CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>
           *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)&this->field_0x10 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc000008c,param_1);
  }
  return (ushort **)(this->field_0x8 + (longlong)param_1 * 8);
}

