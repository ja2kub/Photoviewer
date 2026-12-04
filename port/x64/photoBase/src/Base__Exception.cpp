// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Exception
#include "../types.h"

// ==========================================================================
// Base__Exception__Exception
// Address: 180002410   Size: 21 bytes
// Mangled: ??0Exception@Base@@IEAA@J@Z
// ==========================================================================
/* protected: __cdecl Base__Exception__Exception(long) __ptr64 */

Exception * __thiscall Base__Exception__Exception(Exception *self,long param_1)

{
                    /* 0x2410  1  ??0Exception@Base@@IEAA@J@Z */
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0xffffffff;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(long *)&self->field_0x8 = param_1;
  return self;
}

// ==========================================================================
// Base__Exception__dtor_Exception
// Address: 180002480   Size: 11 bytes
// Mangled: ??1Exception@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__Exception__dtor_Exception(void) __ptr64 */

void __thiscall Base__Exception__dtor_Exception(Exception *self)

{
                    /* 0x2480  6  ??1Exception@Base@@UEAA@XZ
                       0x2480  7  ??1OutOfMemoryException@Base@@UEAA@XZ */
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// Base__Exception__operator_assign
// Address: 1800024d0   Size: 16 bytes
// Mangled: ??4Exception@Base@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class Base__Exception & __ptr64 __cdecl Base__Exception__operator_assign(class Base__Exception
   const & __ptr64) __ptr64 */

Exception * __thiscall Base__Exception__operator_assign(Exception *self,Exception *param_1)

{
                    /* 0x24d0  8  ??4Exception@Base@@QEAAAEAV01@AEBV01@@Z
                       0x24d0  9  ??4OutOfMemoryException@Base@@QEAAAEAV01@$$QEAV01@@Z
                       0x24d0  10  ??4OutOfMemoryException@Base@@QEAAAEAV01@AEBV01@@Z */
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  return self;
}

// ==========================================================================
// Base__Exception__operator_long
// Address: 1800024f0   Size: 4 bytes
// Mangled: ??BException@Base@@QEBAJXZ
// ==========================================================================
/* public: __cdecl Base__Exception__operator long(void)const __ptr64 */

long __thiscall Base__Exception__operator_long(Exception *self)

{
                    /* 0x24f0  11  ??BException@Base@@QEBAJXZ */
  return *(long *)&self->field_0x8;
}

// ==========================================================================
// Base__Exception__Exception
// Address: 1800026b0   Size: 26 bytes
// Mangled: ??0Exception@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl Base__Exception__Exception(class Base__Exception const & __ptr64) __ptr64 */

Exception * __thiscall Base__Exception__Exception(Exception *self,Exception *param_1)

{
                    /* 0x26b0  2  ??0Exception@Base@@QEAA@AEBV01@@Z */
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  return self;
}

// ==========================================================================
// Base__Exception__Init
// Address: 180002720   Size: 8 bytes
// Mangled: ?Init@Exception@Base@@AEAAXJ@Z
// ==========================================================================
/* private: void __cdecl Base__Exception__Init(long) __ptr64 */

void __thiscall Base__Exception__Init(Exception *self,long param_1)

{
                    /* 0x2720  40  ?Init@Exception@Base@@AEAAXJ@Z */
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0xffffffff;
  *(long *)&self->field_0x8 = param_1;
  return;
}

// ==========================================================================
// Base__Exception__ThreadID
// Address: 180002730   Size: 4 bytes
// Mangled: ?ThreadID@Exception@Base@@QEBAKXZ
// ==========================================================================
/* public: unsigned long __cdecl Base__Exception__ThreadID(void)const __ptr64 */

ulong __thiscall Base__Exception__ThreadID(Exception *self)

{
                    /* 0x2730  57  ?ThreadID@Exception@Base@@QEBAKXZ */
  return *(ulong *)((longlong)&self->field_0x8 + 4);
}

