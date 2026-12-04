// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleMap<unsigned_short*::_ptr64,unsigned_short*::_ptr64,ATL__CExpansionVectorEqualHelper>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__RemoveAll
// Address: 180031a3c   Size: 69 bytes
// Mangled: ?RemoveAll@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CSimpleMap<unsigned short * __ptr64,unsigned short * __ptr64,class
   ATL__CExpansionVectorEqualHelper>::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__RemoveAll(CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
          *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  if (self->field_0x8 != 0) {
    _o_free((void *)self->field_0x8);
    self->field_0x8 = 0;
  }
  *(undefined4 *)&self->field_0x10 = 0;
  return;
}

// ==========================================================================
// ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__Add
// Address: 180038fec   Size: 169 bytes
// Mangled: ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleMap<unsigned short * __ptr64,unsigned short * __ptr64,class
   ATL__CExpansionVectorEqualHelper>::Add(unsigned short * __ptr64 const & __ptr64,unsigned short *
   __ptr64 const & __ptr64) __ptr64 */

int __thiscall
ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__Add(CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
    *self,ushort **param_1,ushort **param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = _o__recalloc(*(undefined8 *)self->pad_0x0,(longlong)(*(int *)&self->field_0x10 + 1),8);
  if (lVar3 != 0) {
    *(longlong *)self->pad_0x0 = lVar3;
    lVar3 = _o__recalloc(self->field_0x8,(longlong)(*(int *)&self->field_0x10 + 1),8);
    if (lVar3 != 0) {
      iVar2 = *(int *)&self->field_0x10;
      self->field_0x8 = lVar3;
      puVar1 = (undefined8 *)(*(longlong *)self->pad_0x0 + (longlong)iVar2 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = *param_1;
      }
      puVar1 = (undefined8 *)(self->field_0x8 + (longlong)iVar2 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__GetValueAt
// Address: 18003aba4   Size: 39 bytes
// Mangled: ?GetValueAt@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z
// ==========================================================================
/* public: unsigned short * __ptr64 & __ptr64 __cdecl ATL__CSimpleMap<unsigned short *
   __ptr64,unsigned short * __ptr64,class ATL__CExpansionVectorEqualHelper>::GetValueAt(int)const
   __ptr64 */

ushort ** __thiscall
ATL__CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__GetValueAt(CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
           *self,int param_1)

{
  if ((param_1 < 0) || (*(int *)&self->field_0x10 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc000008c,param_1);
  }
  return (ushort **)(self->field_0x8 + (longlong)param_1 * 8);
}

