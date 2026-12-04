// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Exception
#include "../types.h"

// ==========================================================================
// Base::Exception::operator=
// Address: 10001d80   Size: 26 bytes
// Mangled: ??4Exception@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base::Exception & __thiscall Base::Exception::operator=(class Base::Exception const
   &) */

Exception * __thiscall Base::Exception::operator=(Exception *this,Exception *param_1)

{
                    /* 0x1d80  8  ??4Exception@Base@@QAEAAV01@ABV01@@Z
                       0x1d80  9  ??4OutOfMemoryException@Base@@QAEAAV01@$$QAV01@@Z
                       0x1d80  10  ??4OutOfMemoryException@Base@@QAEAAV01@ABV01@@Z */
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  return this;
}

// ==========================================================================
// Base::Exception::~Exception
// Address: 10001e60   Size: 7 bytes
// Mangled: ??1Exception@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base::Exception::~Exception(void) */

void __thiscall Base::Exception::~Exception(Exception *this)

{
                    /* 0x1e60  6  ??1Exception@Base@@UAE@XZ
                       0x1e60  7  ??1OutOfMemoryException@Base@@UAE@XZ */
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// Base::Exception::Exception
// Address: 10001ea0   Size: 27 bytes
// Mangled: ??0Exception@Base@@IAE@J@Z
// ==========================================================================
/* protected: __thiscall Base::Exception::Exception(long) */

Exception * __thiscall Base::Exception::Exception(Exception *this,long param_1)

{
                    /* 0x1ea0  1  ??0Exception@Base@@IAE@J@Z */
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  *(long *)(this->pad_0x0 + 4) = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// Base::Exception::operator_long
// Address: 10001ed0   Size: 4 bytes
// Mangled: ??BException@Base@@QBEJXZ
// ==========================================================================
/* public: __thiscall Base::Exception::operator long(void)const  */

long __thiscall Base::Exception::operator_long(Exception *this)

{
                    /* 0x1ed0  11  ??BException@Base@@QBEJXZ */
  return *(long *)(this->pad_0x0 + 4);
}

// ==========================================================================
// Base::Exception::Init
// Address: 100020b0   Size: 19 bytes
// Mangled: ?Init@Exception@Base@@AAEXJ@Z
// ==========================================================================
/* private: void __thiscall Base::Exception::Init(long) */

void __thiscall Base::Exception::Init(Exception *this,long param_1)

{
                    /* 0x20b0  40  ?Init@Exception@Base@@AAEXJ@Z */
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  *(long *)(this->pad_0x0 + 4) = param_1;
  return;
}

// ==========================================================================
// Base::Exception::Exception
// Address: 100020d0   Size: 32 bytes
// Mangled: ??0Exception@Base@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall Base::Exception::Exception(class Base::Exception const &) */

Exception * __thiscall Base::Exception::Exception(Exception *this,Exception *param_1)

{
                    /* 0x20d0  2  ??0Exception@Base@@QAE@ABV01@@Z */
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  return this;
}

// ==========================================================================
// Base::Exception::ThreadID
// Address: 10002100   Size: 4 bytes
// Mangled: ?ThreadID@Exception@Base@@QBEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base::Exception::ThreadID(void)const  */

ulong __thiscall Base::Exception::ThreadID(Exception *this)

{
                    /* 0x2100  57  ?ThreadID@Exception@Base@@QBEKXZ */
  return *(ulong *)&this->field_0x8;
}

