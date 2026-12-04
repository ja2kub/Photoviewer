// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BasePrivate
#include "../types.h"

// ==========================================================================
// BasePrivate::Delete
// Address: 1800024a0   Size: 26 bytes
// Mangled: ?Delete@BasePrivate@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl BasePrivate::Delete(void * __ptr64) */

void __cdecl BasePrivate::Delete(void *param_1)

{
                    /* 0x24a0  31  ?Delete@BasePrivate@@YAXPEAX@Z */
  if (param_1 != (void *)0x0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// BasePrivate::ReportError
// Address: 180002680   Size: 3 bytes
// Mangled: ?ReportError@BasePrivate@@YA_NPEBDHPEBG0PEAD0JH0@Z
// ==========================================================================
/* bool __cdecl BasePrivate::ReportError(char const * __ptr64,int,unsigned short const *
   __ptr64,char const * __ptr64,char * __ptr64,char const * __ptr64,long,int,char const * __ptr64)
    */

bool __cdecl
BasePrivate::ReportError
          (char *param_1,int param_2,ushort *param_3,char *param_4,char *param_5,char *param_6,
          long param_7,int param_8,char *param_9)

{
                    /* 0x2680  49  ?ReportError@BasePrivate@@YA_NPEBDHPEBG0PEAD0JH0@Z */
  return false;
}

// ==========================================================================
// BasePrivate::VerifyPtr
// Address: 180002690   Size: 7 bytes
// Mangled: ?VerifyPtr@BasePrivate@@YA_NPEBX@Z
// ==========================================================================
/* bool __cdecl BasePrivate::VerifyPtr(void const * __ptr64) */

bool __cdecl BasePrivate::VerifyPtr(void *param_1)

{
                    /* 0x2690  60  ?VerifyPtr@BasePrivate@@YA_NPEBX@Z */
  return param_1 != (void *)0x0;
}

// ==========================================================================
// BasePrivate::ThrowImpl
// Address: 18000273c   Size: 120 bytes
// Mangled: ?ThrowImpl@BasePrivate@@YAXJ@Z
// ==========================================================================
/* void __cdecl BasePrivate::ThrowImpl(long) */

void __cdecl BasePrivate::ThrowImpl(long param_1)

{
  Exception local_18;
  
  if (-1 < param_1) {
    Base::Exception::Exception(&local_18,-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&_TI1_AVException_Base__);
  }
  if (((param_1 == -0x7ffcfff8) || (param_1 == -0x7ff8fff8)) || (param_1 == -0x7ff8fff2)) {
    Base::OutOfMemoryException::OutOfMemoryException((OutOfMemoryException *)&local_18);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&_TI2_AVOutOfMemoryException_Base__);
  }
  Base::Exception::Exception(&local_18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_18,(ThrowInfo *)&_TI1_AVException_Base__);
}

// ==========================================================================
// BasePrivate::New
// Address: 180002930   Size: 133 bytes
// Mangled: ?New@BasePrivate@@YAPEAX_K_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void * __ptr64 __cdecl BasePrivate::New(unsigned __int64,bool) */

void * __cdecl BasePrivate::New(__uint64 param_1,bool param_2)

{
  code *pcVar1;
  void *pvVar2;
  __uint64 _Var3;
  
                    /* 0x2930  45  ?New@BasePrivate@@YAPEAX_K_N@Z */
  _Var3 = 1;
  if (param_1 != 0) {
    _Var3 = param_1;
  }
  while( true ) {
    pvVar2 = (void *)_o_malloc(_Var3);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    pcVar1 = (code *)_set_new_handler(0);
    _set_new_handler(pcVar1);
    if (pcVar1 == (code *)0x0) break;
    (*pcVar1)(_Var3);
  }
  if (param_2) {
                    /* WARNING: Subroutine does not return */
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  return (void *)0x0;
}

