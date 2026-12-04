// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleMap<unsigned_long,WTL__CMessageLoop*::_ptr64,ATL__CSimpleMapEqualHelper<unsigned_long,WTL__CMessageLoop*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__Add
// Address: 180069ec0   Size: 167 bytes
// Mangled: ?Add@?$CSimpleMap@KPEAVCMessageLoop@WTL@@V?$CSimpleMapEqualHelper@KPEAVCMessageLoop@WTL@@@ATL@@@ATL@@QEAAHAEBKAEBQEAVCMessageLoop@WTL@@@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleMap<unsigned long,class WTL__CMessageLoop * __ptr64,class
   ATL__CSimpleMapEqualHelper__unsigned_long_class_WTL_CMessageLoop_ptr64 >::Add(unsigned long
   const & __ptr64,class WTL__CMessageLoop * __ptr64 const & __ptr64) __ptr64 */

int __thiscall
ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__Add(CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64
      *self,ulong *param_1,CMessageLoop **param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = _o__recalloc(*(undefined8 *)self->pad_0x0,(longlong)(*(int *)&self->field_0x10 + 1),4);
  if (lVar4 != 0) {
    *(longlong *)self->pad_0x0 = lVar4;
    lVar4 = _o__recalloc(self->field_0x8,(longlong)(*(int *)&self->field_0x10 + 1),8);
    if (lVar4 != 0) {
      iVar3 = *(int *)&self->field_0x10;
      self->field_0x8 = lVar4;
      puVar1 = (ulong *)(*(longlong *)self->pad_0x0 + (longlong)iVar3 * 4);
      if (puVar1 != (ulong *)0x0) {
        *puVar1 = *param_1;
      }
      puVar2 = (undefined8 *)(self->field_0x8 + (longlong)iVar3 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *param_2;
      }
      *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__RemoveAt
// Address: 18006b870   Size: 269 bytes
// Mangled: ?RemoveAt@?$CSimpleMap@KPEAVCMessageLoop@WTL@@V?$CSimpleMapEqualHelper@KPEAVCMessageLoop@WTL@@@ATL@@@ATL@@QEAAHH@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleMap<unsigned long,class WTL__CMessageLoop * __ptr64,class
   ATL__CSimpleMapEqualHelper__unsigned_long_class_WTL_CMessageLoop_ptr64 >::RemoveAt(int)
   __ptr64 */

int __thiscall
ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__RemoveAt(CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64
           *self,int param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  longlong lVar4;
  
  if (-1 < param_1) {
    puVar1 = &self->field_0x10;
    iVar3 = *(int *)puVar1;
    if (param_1 < iVar3) {
      if (param_1 != iVar3 + -1) {
        pvVar2 = (void *)(*(longlong *)self->pad_0x0 + (longlong)param_1 * 4);
        Checked__memmove_s(pvVar2,(longlong)(iVar3 - param_1) << 2,(void *)((longlong)pvVar2 + 4),
                           (longlong)((iVar3 - param_1) + -1) << 2);
        pvVar2 = (void *)(self->field_0x8 + (longlong)param_1 * 8);
        Checked__memmove_s(pvVar2,(longlong)(*(int *)puVar1 - param_1) << 3,
                           (void *)((longlong)pvVar2 + 8),
                           (longlong)((*(int *)puVar1 - param_1) + -1) << 3);
      }
      lVar4 = _o__recalloc(*(undefined8 *)self->pad_0x0,(longlong)(*(int *)puVar1 + -1),4);
      if ((lVar4 != 0) || (*(int *)puVar1 == 1)) {
        *(longlong *)self->pad_0x0 = lVar4;
      }
      lVar4 = _o__recalloc(self->field_0x8,(longlong)(*(int *)puVar1 + -1),8);
      if ((lVar4 != 0) || (*(int *)&self->field_0x10 == 1)) {
        self->field_0x8 = lVar4;
      }
      *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
      return 1;
    }
  }
  return 0;
}

