// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// `dynamic_initializer_for_'g_AtlModule''
// Address: 180001010   Size: 105 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_AtlModule__(void)

{
  long lVar1;
  CAtlComModule *this;
  
  ATL::_pAtlModule = (CAtlModule *)&g_AtlModule;
  this = (CAtlComModule *)&DAT_1800ceb78;
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)&DAT_1800ceb78);
  if (lVar1 < 0) {
    ATL::CAtlBaseModule::m_bInitFailed = true;
  }
  else {
    _DAT_1800ceb68 = 0x38;
  }
  ATL::CAtlModule::m_libid = _LIBID_PhotoAcquireObjects;
  ATL::CAtlComModule::ExecuteObjectMain(this,true);
  g_AtlModule.vftable = (PhotoAcquireModule_vtbl *)&PhotoAcquireModule::_vftable_;
  atexit(_dynamic_atexit_destructor_for__g_AtlModule__);
  return;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 1800012e0   Size: 29 bytes
// ==========================================================================
undefined8 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 4;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return 0;
}

// ==========================================================================
// __local_stdio_printf_options
// Address: 180001304   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// __local_stdio_scanf_options
// Address: 180001314   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 180001330   Size: 29 bytes
// ==========================================================================
undefined8 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x18;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 4;
  return 0;
}

// ==========================================================================
// dllmain_crt_dispatch
// Address: 180001360   Size: 80 bytes
// ==========================================================================
ulonglong dllmain_crt_dispatch(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined7 extraout_var;
  
  if (param_2 == 0) {
    uVar2 = dllmain_crt_process_detach(CONCAT71((int7)((ulonglong)param_1 >> 8),param_3 != 0));
    return CONCAT71(extraout_var,uVar2);
  }
  if (param_2 == 1) {
    uVar3 = dllmain_crt_process_attach(param_1,param_3);
    return uVar3;
  }
  if (param_2 == 2) {
    bVar1 = __scrt_dllmain_crt_thread_attach();
  }
  else {
    if (param_2 != 3) {
      return 1;
    }
    bVar1 = __scrt_dllmain_crt_thread_detach();
  }
  return (ulonglong)bVar1;
}

// ==========================================================================
// dllmain_crt_process_attach
// Address: 1800013b8   Size: 271 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 dllmain_crt_process_attach(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  lVar4 = __scrt_initialize_crt(0);
  if ((char)lVar4 != '\0') {
    uVar5 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (__scrt_current_native_startup_state != 0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_current_native_startup_state = 1;
    bVar2 = __scrt_dllmain_before_initialize_c();
    if (bVar2) {
      _RTC_Initialize();
      __scrt_initialize_type_info();
      __scrt_initialize_default_local_stdio_options();
      iVar3 = _initterm_e(&__xi_a,&__xi_z);
      if ((iVar3 == 0) && (uVar6 = __scrt_dllmain_after_initialize_c(), (char)uVar6 != '\0')) {
        _initterm(&__xc_a,&__xc_z);
        __scrt_current_native_startup_state = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock((char)uVar5);
    if (!bVar1) {
      plVar7 = (longlong *)__scrt_get_dyn_tls_init_callback();
      if ((*plVar7 != 0) &&
         (uVar8 = __scrt_is_nonwritable_in_current_image((longlong)plVar7), (char)uVar8 != '\0')) {
        (*(code *)*plVar7)(param_1,2,param_2);
      }
      DAT_1800ce390 = DAT_1800ce390 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 1800014d0   Size: 125 bytes
// ==========================================================================
undefined1 dllmain_crt_process_detach(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined7 uVar3;
  
  uVar1 = (undefined1)param_1;
  if (DAT_1800ce390 < 1) {
    uVar1 = 0;
  }
  else {
    DAT_1800ce390 = DAT_1800ce390 + -1;
    uVar2 = __scrt_acquire_startup_lock();
    if (__scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    _RTC_Terminate();
    __scrt_current_native_startup_state = 0;
    uVar3 = (undefined7)((ulonglong)param_1 >> 8);
    __scrt_release_startup_lock((char)uVar2);
    uVar1 = __scrt_uninitialize_crt(CONCAT71(uVar3,uVar1),'\0');
    __scrt_dllmain_uninitialize_critical();
  }
  return uVar1;
}

// ==========================================================================
// dllmain_dispatch
// Address: 180001558   Size: 298 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018000161b) */
/* WARNING: Removing unreachable block (ram,0x0001800015ab) */
/* WARNING: Removing unreachable block (ram,0x00018000165d) */

ulonglong dllmain_dispatch(HMODULE param_1,int param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((param_2 == 0) && (DAT_1800ce390 < 1)) {
    return 0;
  }
  if (param_2 - 1U < 2) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    if ((int)uVar1 == 0) {
      return uVar1 & 0xffffffff;
    }
  }
  uVar1 = DllMain(param_1,param_2);
  uVar2 = uVar1 & 0xffffffff;
  if ((param_2 == 1) && ((int)uVar1 == 0)) {
    DllMain(param_1,0);
    dllmain_crt_dispatch(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// entry
// Address: 180001690   Size: 61 bytes
// ==========================================================================
void entry(HMODULE param_1,int param_2,longlong param_3)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 1800016e0   Size: 30 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != __security_cookie) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 180001704   Size: 5 bytes
// Mangled: ??_V@YAXPEAX_K@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64,unsigned __int64) */

void __cdecl operator_delete__(void *param_1,__uint64 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 180001710   Size: 103 bytes
// Mangled: ??_M@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}

// ==========================================================================
// __ArrayUnwind
// Address: 180001780   Size: 96 bytes
// Mangled: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,unsigned __int64,void (__cdecl*)(void
   * __ptr64)) */

void __cdecl
__ArrayUnwind(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}

// ==========================================================================
// __raise_securityfailure
// Address: 1800017e8   Size: 52 bytes
// ==========================================================================
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000180001815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}

// ==========================================================================
// __report_gsfailure
// Address: 180001830   Size: 210 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x18000185b;
  capture_previous_context((PCONTEXT)&DAT_1800ce440);
  _DAT_1800ce3b0 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_1800ce4d8 = puVar3 + 0x40;
  _DAT_1800ce4c0 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_1800ce3a0 = 0xc0000409;
  _DAT_1800ce3a4 = 1;
  _DAT_1800ce3b8 = 1;
  DAT_1800ce3c0 = 2;
  *(undefined8 *)(puVar3 + 0x20) = __security_cookie;
  *(undefined8 *)(puVar3 + 0x28) = __security_cookie_complement;
  *(undefined8 *)(puVar3 + -8) = 0x1800018fd;
  DAT_1800ce538 = _DAT_1800ce3b0;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_180099000);
  return;
}

// ==========================================================================
// __report_rangecheckfailure
// Address: 180001908   Size: 19 bytes
// ==========================================================================
void __report_rangecheckfailure(void)

{
  __report_securityfailure(8);
  return;
}

// ==========================================================================
// __report_securityfailure
// Address: 180001924   Size: 156 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_28;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x18000194f;
  capture_current_context((PCONTEXT)&DAT_1800ce440);
  _DAT_1800ce3b0 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_1800ce4d8 = puVar3 + 0x30;
  _DAT_1800ce3a0 = 0xc0000409;
  _DAT_1800ce3a4 = 1;
  _DAT_1800ce3b8 = 1;
  DAT_1800ce3c0 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x1800019bb;
  DAT_1800ce538 = _DAT_1800ce3b0;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_180099000);
  return;
}

// ==========================================================================
// capture_current_context
// Address: 1800019c8   Size: 126 bytes
// ==========================================================================
void capture_current_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_res8 [2];
  PVOID local_res18;
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18 = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,&local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  return;
}

// ==========================================================================
// capture_previous_context
// Address: 180001a4c   Size: 131 bytes
// ==========================================================================
void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  ulonglong local_res8 [2];
  PVOID local_res18 [2];
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18[0] = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

// ==========================================================================
// __scrt_acquire_startup_lock
// Address: 180001b0c   Size: 57 bytes
// ==========================================================================
ulonglong __scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined7 extraout_var;
  void *pvVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  pvVar2 = (void *)CONCAT71(extraout_var,bVar1);
  if ((int)pvVar2 == 0) {
LAB_180001b3a:
    uVar3 = (ulonglong)pvVar2 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar1 = __scrt_native_startup_lock == (void *)0x0;
      if (bVar1) {
        __scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = __scrt_native_startup_lock;
      }
      UNLOCK();
      if (bVar1) goto LAB_180001b3a;
    } while (StackBase != pvVar2);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
  }
  return uVar3;
}

// ==========================================================================
// __scrt_dllmain_after_initialize_c
// Address: 180001b4c   Size: 52 bytes
// ==========================================================================
undefined8 __scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) == 0) {
    uVar3 = _get_startup_argv_mode();
    uVar3 = _configure_narrow_argv(uVar3 & 0xffffffff);
    if ((int)uVar3 != 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    uVar2 = _o__initialize_narrow_environment();
  }
  else {
    uVar2 = __isa_available_init();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

// ==========================================================================
// __scrt_dllmain_before_initialize_c
// Address: 180001b88   Size: 21 bytes
// ==========================================================================
bool __scrt_dllmain_before_initialize_c(void)

{
  undefined8 uVar1;
  
  uVar1 = __scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// __scrt_dllmain_crt_thread_attach
// Address: 180001ba4   Size: 40 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = __scrt_stub_for_acrt_thread_detach();
  if (cVar1 != '\0') {
    cVar1 = __scrt_stub_for_acrt_thread_detach();
    if (cVar1 != '\0') {
      return 1;
    }
    __scrt_stub_for_acrt_thread_detach();
  }
  return 0;
}

// ==========================================================================
// __scrt_dllmain_crt_thread_detach
// Address: 180001bd4   Size: 21 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_detach(void)

{
  __scrt_stub_for_acrt_thread_detach();
  __scrt_stub_for_acrt_thread_detach();
  return 1;
}

// ==========================================================================
// __scrt_dllmain_exception_filter
// Address: 180001bf0   Size: 95 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,
               undefined4 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)param_4)(param_1,0,param_3);
  }
  _o__seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_c
// Address: 180001c58   Size: 48 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    _execute_onexit_table(&DAT_1800ce920);
    return;
  }
  uVar2 = _is_c_termination_complete();
  if ((int)uVar2 == 0) {
    _cexit();
  }
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_critical
// Address: 180001c90   Size: 20 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_critical(void)

{
  __scrt_stub_for_acrt_thread_detach();
  __scrt_stub_for_acrt_thread_detach();
  return;
}

// ==========================================================================
// __scrt_initialize_crt
// Address: 180001cac   Size: 58 bytes
// ==========================================================================
longlong __scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint7 extraout_var;
  uint7 uVar2;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_1800ce951 = 1;
  }
  __isa_available_init();
  cVar1 = __scrt_stub_for_acrt_thread_detach();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __scrt_stub_for_acrt_thread_detach();
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    __scrt_stub_for_acrt_thread_detach();
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

// ==========================================================================
// __scrt_initialize_onexit_tables
// Address: 180001cec   Size: 138 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined7 extraout_var;
  
  if (DAT_1800ce950 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(5);
    }
    bVar1 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar1) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      DAT_1800ce920 = 0xffffffffffffffff;
      uRam00000001800ce928 = 0xffffffffffffffff;
      _DAT_1800ce930 = 0xffffffffffffffff;
      _DAT_1800ce938 = 0xffffffffffffffff;
      uRam00000001800ce940 = 0xffffffffffffffff;
      _DAT_1800ce948 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _initialize_onexit_table(&DAT_1800ce920);
      if (((int)in_RAX != 0) ||
         (in_RAX = _initialize_onexit_table(&DAT_1800ce938), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_1800ce950 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image
// Address: 180001d80   Size: 150 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000180001e0d) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_180000210; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_180000328;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x180000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x180000000U < uVar1)) goto LAB_180001df6;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_180001df6:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

// ==========================================================================
// __scrt_release_startup_lock
// Address: 180001e20   Size: 36 bytes
// ==========================================================================
void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    __scrt_native_startup_lock = 0;
    UNLOCK();
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_crt
// Address: 180001e4c   Size: 41 bytes
// ==========================================================================
undefined1 __scrt_uninitialize_crt(undefined8 param_1,char param_2)

{
  if ((DAT_1800ce951 == '\0') || (param_2 == '\0')) {
    __scrt_stub_for_acrt_thread_detach();
    __scrt_stub_for_acrt_thread_detach();
  }
  return 1;
}

// ==========================================================================
// _onexit
// Address: 180001e7c   Size: 58 bytes
// ==========================================================================
_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1800ce920 == -1) {
    iVar1 = _crt_atexit();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_1800ce920);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// atexit
// Address: 180001ebc   Size: 23 bytes
// ==========================================================================
int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// `eh_vector_constructor_iterator'
// Address: 180001edc   Size: 108 bytes
// Mangled: ??_L@YAXPEAX_K1P6AX0@Z2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 180001f50   Size: 207 bytes
// ==========================================================================
undefined8 __scrt_initialize_thread_safe_statics(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  undefined8 uVar3;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_1800ce968,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_180002015;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_1800ce960 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_1800ce960 == (HANDLE)0x0) goto LAB_180002015;
  }
  else {
    DAT_1800ce990 = pFVar1;
    DAT_1800ce998 = pFVar2;
  }
  uVar3 = __scrt_initialize_onexit_tables(0);
  if ((char)uVar3 != '\0') {
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
  }
LAB_180002015:
                    /* WARNING: Subroutine does not return */
  __scrt_fastfail(7);
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 180002030   Size: 40 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
  if (DAT_1800ce960 != (HANDLE)0x0) {
    CloseHandle(DAT_1800ce960);
  }
  return;
}

// ==========================================================================
// _Init_thread_footer
// Address: 180002060   Size: 96 bytes
// ==========================================================================
void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
  uVar1 = (ulonglong)_tls_index;
  _Init_global_epoch = _Init_global_epoch + 1;
  *param_1 = _Init_global_epoch;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 4) = _Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
  _Init_thread_notify();
  return;
}

// ==========================================================================
// _Init_thread_header
// Address: 1800020c8   Size: 98 bytes
// ==========================================================================
void _Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_180002117:
                    /* WARNING: Could not recover jumptable at 0x000180002123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) =
           _Init_global_epoch;
      goto LAB_180002117;
    }
    _Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// _Init_thread_notify
// Address: 180002130   Size: 63 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_notify(void)

{
  if (DAT_1800ce998 == (code *)0x0) {
    SetEvent(DAT_1800ce960);
                    /* WARNING: Could not recover jumptable at 0x000180002168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ResetEvent(DAT_1800ce960);
    return;
  }
  (*DAT_1800ce998)(&DAT_1800ce958);
  return;
}

// ==========================================================================
// _Init_thread_wait_v2
// Address: 180002178   Size: 94 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_wait_v2(void)

{
  if (DAT_1800ce990 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
    WaitForSingleObjectEx(DAT_1800ce960,100,0);
                    /* WARNING: Could not recover jumptable at 0x0001800021cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ce968);
    return;
  }
  (*DAT_1800ce990)(&DAT_1800ce958,&DAT_1800ce968,0xffffffff);
  return;
}

// ==========================================================================
// __security_init_cookie
// Address: 1800021dc   Size: 177 bytes
// ==========================================================================
void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10;
  _FILETIME local_18 [2];
  
  if (__security_cookie == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    local_res8.QuadPart = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_18[0] = local_res10;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res8);
    __security_cookie =
         (local_res8.QuadPart << 0x20 ^ local_res8.QuadPart ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (__security_cookie == 0x2b992ddfa232) {
      __security_cookie = 0x2b992ddfa233;
    }
  }
  __security_cookie_complement = ~__security_cookie;
  return;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 180002294   Size: 14 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000229b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_uninitialize_type_info
// Address: 1800022a8   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  __std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_initialize_default_local_stdio_options
// Address: 1800022bc   Size: 27 bytes
// ==========================================================================
void __scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x24;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return;
}

// ==========================================================================
// __scrt_get_dyn_tls_init_callback
// Address: 1800022e0   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_init_callback(void)

{
  return &__dyn_tls_init_callback;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 1800022f0   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ___scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __scrt_fastfail
// Address: 180002300   Size: 352 bytes
// ==========================================================================
void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x180002334;
  __crt_debugger_hook(3);
  *(undefined8 *)(puVar4 + -8) = 0x180002345;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x18000234f;
  RtlCaptureContext(local_4d8);
  local_res10 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x180002371;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    local_res18 = 0;
    local_res20 = 0;
    *(undefined8 **)(puVar4 + 0x30) = &local_res18;
    *(undefined8 **)(puVar4 + 0x28) = &local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x1800023c2;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = auStack_5c8 + 0x5d0;
  *(undefined8 *)(puVar4 + -8) = 0x1800023f4;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x180002416;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x180002433;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x18000243e;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x18000244f;
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// _RTC_Initialize
// Address: 180002468   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_izz; puVar1 < &__rtc_izz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// _RTC_Terminate
// Address: 1800024ac   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Terminate(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_tzz; puVar1 < &__rtc_tzz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// __isa_available_init
// Address: 1800024f8   Size: 428 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800025c2) */
/* WARNING: Removing unreachable block (ram,0x000180002532) */
/* WARNING: Removing unreachable block (ram,0x00018000250b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar8 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    ___memset_nt_threshold = 0xffffffffffffffff;
    uVar7 = *puVar2 & 0xfff3ff0;
    ___memset_fast_string_threshold = 0x8000;
    if ((((uVar7 == 0x106c0) || (uVar7 == 0x20660)) || (uVar7 == 0x20670)) ||
       ((uVar7 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar7 - 0x30650) & 0x3f) & 1) != 0)))) {
      __favor = __favor | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = *(uint *)(lVar3 + 4);
    if ((uVar8 >> 9 & 1) != 0) {
      __favor = __favor | 2;
    }
  }
  ___isa_available = 1;
  __isa_enabled = 2;
  if ((uVar4 >> 0x14 & 1) != 0) {
    ___isa_available = 2;
    __isa_enabled = 6;
    if (((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) {
      uVar5 = xinuse(0);
      bVar6 = in_XCR0 & (byte)uVar5;
      if ((bVar6 & 6) == 6) {
        ___isa_available = 3;
        __isa_enabled = 0xe;
        if ((uVar8 & 0x20) != 0) {
          ___isa_available = 5;
          __isa_enabled = 0x2e;
          if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
            __isa_enabled = 0x6e;
            ___isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// _get_startup_argv_mode
// Address: 1800026ac   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// __scrt_is_ucrt_dll_in_use
// Address: 1800026b8   Size: 12 bytes
// ==========================================================================
bool __scrt_is_ucrt_dll_in_use(void)

{
  return __scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// _guard_check_icall
// Address: 1800026d0   Size: 3 bytes
// ==========================================================================
void _guard_check_icall(void)

{
  return;
}

// ==========================================================================
// _initterm
// Address: 1800026e6   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}

// ==========================================================================
// _initterm_e
// Address: 1800026f2   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}

// ==========================================================================
// __CxxFrameHandler4
// Address: 1800026fe   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxFrameHandler4(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler4();
  return;
}

// ==========================================================================
// __C_specific_handler
// Address: 180002716   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  EXCEPTION_DISPOSITION EVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EVar1 = __C_specific_handler(ExceptionRecord,EstablisherFrame,ContextRecord,DispatcherContext);
  return EVar1;
}

// ==========================================================================
// __std_type_info_destroy_list
// Address: 180002722   Size: 6 bytes   [thunk]
// ==========================================================================
void __std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// __stdio_common_vsprintf
// Address: 18000272e   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vsprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000272e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vsprintf();
  return;
}

// ==========================================================================
// __stdio_common_vswprintf
// Address: 18000273a   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vswprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000273a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf();
  return;
}

// ==========================================================================
// __stdio_common_vswprintf_s
// Address: 180002746   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vswprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002746. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf_s();
  return;
}

// ==========================================================================
// _cexit
// Address: 180002752   Size: 6 bytes   [thunk]
// ==========================================================================
void _cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002752. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__cexit();
  return;
}

// ==========================================================================
// _configure_narrow_argv
// Address: 18000275e   Size: 6 bytes   [thunk]
// ==========================================================================
void _configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000275e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configure_narrow_argv();
  return;
}

// ==========================================================================
// _crt_atexit
// Address: 18000276a   Size: 6 bytes   [thunk]
// ==========================================================================
void _crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000276a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__crt_atexit();
  return;
}

// ==========================================================================
// _execute_onexit_table
// Address: 180002776   Size: 6 bytes   [thunk]
// ==========================================================================
void _execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__execute_onexit_table();
  return;
}

// ==========================================================================
// _o__initialize_narrow_environment
// Address: 180002782   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002782. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// _initialize_onexit_table
// Address: 18000278e   Size: 6 bytes   [thunk]
// ==========================================================================
void _initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000278e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_onexit_table();
  return;
}

// ==========================================================================
// _invalid_parameter_noinfo
// Address: 18000279a   Size: 6 bytes   [thunk]
// ==========================================================================
void _invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000279a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// _o__purecall
// Address: 1800027b0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__purecall();
  return;
}

// ==========================================================================
// _register_onexit_function
// Address: 1800027bc   Size: 6 bytes   [thunk]
// ==========================================================================
void _register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__register_onexit_function();
  return;
}

// ==========================================================================
// _o__seh_filter_dll
// Address: 1800027c8   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_dll();
  return;
}

// ==========================================================================
// ceil
// Address: 1800027d4   Size: 6 bytes   [thunk]
// ==========================================================================
void ceil(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_ceil();
  return;
}

// ==========================================================================
// _o_ceilf
// Address: 1800027e0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_ceilf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_ceilf();
  return;
}

// ==========================================================================
// _o_cos
// Address: 1800027ec   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_cos(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_cos();
  return;
}

// ==========================================================================
// exp
// Address: 1800027f8   Size: 6 bytes   [thunk]
// ==========================================================================
void exp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800027f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_exp();
  return;
}

// ==========================================================================
// _o_floor
// Address: 180002804   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floor(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floor();
  return;
}

// ==========================================================================
// _o_floorf
// Address: 180002810   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floorf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floorf();
  return;
}

// ==========================================================================
// free
// Address: 18000281c   Size: 6 bytes   [thunk]
// ==========================================================================
void free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000281c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free();
  return;
}

// ==========================================================================
// _o_log
// Address: 180002828   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_log(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_log();
  return;
}

// ==========================================================================
// _o_sin
// Address: 180002834   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_sin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sin();
  return;
}

// ==========================================================================
// terminate
// Address: 180002840   Size: 6 bytes   [thunk]
// ==========================================================================
void terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// wmemcpy_s
// Address: 18000284c   Size: 6 bytes   [thunk]
// ==========================================================================
void wmemcpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000284c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_wmemcpy_s();
  return;
}

// ==========================================================================
// __current_exception
// Address: 180002858   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// __current_exception_context
// Address: 180002864   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 180002870   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

// ==========================================================================
// _vsnwprintf
// Address: 18000287c   Size: 98 bytes
// ==========================================================================
int __cdecl _vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf(*p_Var2 | 1,_Dest,_Count,_Format,0,_Args);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// vswprintf_s
// Address: 1800028e4   Size: 94 bytes
// ==========================================================================
int __cdecl vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vscwprintf
// Address: 180002948   Size: 71 bytes
// ==========================================================================
int __cdecl _vscwprintf(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf(*p_Var2 | 2,0,0,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// swprintf_s
// Address: 180002998   Size: 82 bytes
// ==========================================================================
int __cdecl swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  __uint64 *p_Var2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vsnprintf
// Address: 1800029f0   Size: 98 bytes
// ==========================================================================
int __cdecl _vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vsprintf(*p_Var2 | 1,_Dest,_Count,_Format,0,_Args);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// HICON_UserUnmarshal
// Address: 180002a60   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HICON_UserUnmarshal(ulong *param_1,uchar *param_2,HICON *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HICON_UserUnmarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HBITMAP_UserSize
// Address: 180002a70   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HBITMAP_UserSize(ulong *param_1,ulong param_2,HBITMAP *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HBITMAP_UserSize(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HWND_UserUnmarshal
// Address: 180002a80   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HWND_UserUnmarshal(ulong *param_1,uchar *param_2,HWND *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HWND_UserUnmarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HICON_UserMarshal64
// Address: 180002a90   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HICON_UserMarshal64(ulong *param_1,uchar *param_2,HICON *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HICON_UserMarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HWND_UserFree
// Address: 180002aa0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HWND_UserFree(ulong *param_1,HWND *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HWND_UserFree(param_1,param_2);
  return;
}

// ==========================================================================
// HICON_UserMarshal
// Address: 180002ab0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HICON_UserMarshal(ulong *param_1,uchar *param_2,HICON *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HICON_UserMarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HBITMAP_UserFree64
// Address: 180002ac0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HBITMAP_UserFree64(ulong *param_1,HBITMAP *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HBITMAP_UserFree64(param_1,param_2);
  return;
}

// ==========================================================================
// HWND_UserFree64
// Address: 180002ad0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HWND_UserFree64(ulong *param_1,HWND *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HWND_UserFree64(param_1,param_2);
  return;
}

// ==========================================================================
// HICON_UserUnmarshal64
// Address: 180002ae0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HICON_UserUnmarshal64(ulong *param_1,uchar *param_2,HICON *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HICON_UserUnmarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HBITMAP_UserMarshal
// Address: 180002af0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HBITMAP_UserMarshal(ulong *param_1,uchar *param_2,HBITMAP *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HBITMAP_UserMarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HWND_UserSize64
// Address: 180002b00   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HWND_UserSize64(ulong *param_1,ulong param_2,HWND *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HWND_UserSize64(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HBITMAP_UserSize64
// Address: 180002b10   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HBITMAP_UserSize64(ulong *param_1,ulong param_2,HBITMAP *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HBITMAP_UserSize64(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HWND_UserSize
// Address: 180002b20   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HWND_UserSize(ulong *param_1,ulong param_2,HWND *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HWND_UserSize(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HICON_UserFree
// Address: 180002b30   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HICON_UserFree(ulong *param_1,HICON *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HICON_UserFree(param_1,param_2);
  return;
}

// ==========================================================================
// HBITMAP_UserUnmarshal
// Address: 180002b40   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HBITMAP_UserUnmarshal(ulong *param_1,uchar *param_2,HBITMAP *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HBITMAP_UserUnmarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HICON_UserSize64
// Address: 180002b50   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HICON_UserSize64(ulong *param_1,ulong param_2,HICON *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HICON_UserSize64(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HICON_UserSize
// Address: 180002b60   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall HICON_UserSize(ulong *param_1,ulong param_2,HICON *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = HICON_UserSize(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// HWND_UserMarshal
// Address: 180002b70   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HWND_UserMarshal(ulong *param_1,uchar *param_2,HWND *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HWND_UserMarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HWND_UserMarshal64
// Address: 180002b80   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HWND_UserMarshal64(ulong *param_1,uchar *param_2,HWND *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HWND_UserMarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HWND_UserUnmarshal64
// Address: 180002b90   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HWND_UserUnmarshal64(ulong *param_1,uchar *param_2,HWND *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HWND_UserUnmarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HBITMAP_UserUnmarshal64
// Address: 180002ba0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HBITMAP_UserUnmarshal64(ulong *param_1,uchar *param_2,HBITMAP *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HBITMAP_UserUnmarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HBITMAP_UserFree
// Address: 180002bb0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HBITMAP_UserFree(ulong *param_1,HBITMAP *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HBITMAP_UserFree(param_1,param_2);
  return;
}

// ==========================================================================
// HBITMAP_UserMarshal64
// Address: 180002bc0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall HBITMAP_UserMarshal64(ulong *param_1,uchar *param_2,HBITMAP *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = HBITMAP_UserMarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// HICON_UserFree64
// Address: 180002bd0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall HICON_UserFree64(ulong *param_1,HICON *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HICON_UserFree64(param_1,param_2);
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction18
// Address: 180002be0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction18(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction18();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction17
// Address: 180002bf0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction17(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction17();
  return;
}

// ==========================================================================
// ObjectStublessClient12
// Address: 180002c00   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient12(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient12();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction14
// Address: 180002c10   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction14(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction14();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction15
// Address: 180002c20   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction15(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction15();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction20
// Address: 180002c30   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction20(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction20();
  return;
}

// ==========================================================================
// ObjectStublessClient11
// Address: 180002c40   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient11(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient11();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction8
// Address: 180002c50   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction8(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction8();
  return;
}

// ==========================================================================
// ObjectStublessClient22
// Address: 180002c60   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient22(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient22();
  return;
}

// ==========================================================================
// ObjectStublessClient18
// Address: 180002c70   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient18(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient18();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction16
// Address: 180002c80   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction16(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction16();
  return;
}

// ==========================================================================
// ObjectStublessClient23
// Address: 180002c90   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient23(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient23();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction19
// Address: 180002ca0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction19(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction19();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction6
// Address: 180002cb0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction6(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction6();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction11
// Address: 180002cc0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction11(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction11();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction13
// Address: 180002cd0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction13(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction13();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction4
// Address: 180002ce0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction4(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction4();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction5
// Address: 180002cf0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction5(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction5();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction10
// Address: 180002d00   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction10(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction10();
  return;
}

// ==========================================================================
// ObjectStublessClient17
// Address: 180002d10   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient17(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient17();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction9
// Address: 180002d20   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction9(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction9();
  return;
}

// ==========================================================================
// ObjectStublessClient16
// Address: 180002d30   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient16(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient16();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction12
// Address: 180002d40   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction12(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction12();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction21
// Address: 180002d50   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction21(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction21();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction3
// Address: 180002d60   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction3(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction3();
  return;
}

// ==========================================================================
// NdrProxyForwardingFunction7
// Address: 180002d70   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrProxyForwardingFunction7(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrProxyForwardingFunction7();
  return;
}

// ==========================================================================
// ObjectStublessClient24
// Address: 180002d80   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectStublessClient24(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ObjectStublessClient24();
  return;
}

// ==========================================================================
// BSTR_UserSize
// Address: 180002d90   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall BSTR_UserSize(ulong *param_1,ulong param_2,BSTR *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = BSTR_UserSize(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// BSTR_UserFree
// Address: 180002da0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall BSTR_UserFree(ulong *param_1,BSTR *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BSTR_UserFree(param_1,param_2);
  return;
}

// ==========================================================================
// LPSAFEARRAY_UserSize
// Address: 180002db0   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall LPSAFEARRAY_UserSize(ulong *param_1,ulong param_2,LPSAFEARRAY *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = LPSAFEARRAY_UserSize(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// BSTR_UserUnmarshal64
// Address: 180002dc0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall BSTR_UserUnmarshal64(ulong *param_1,uchar *param_2,BSTR *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = BSTR_UserUnmarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// LPSAFEARRAY_UserFree
// Address: 180002dd0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall LPSAFEARRAY_UserFree(ulong *param_1,LPSAFEARRAY *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LPSAFEARRAY_UserFree(param_1,param_2);
  return;
}

// ==========================================================================
// LPSAFEARRAY_UserUnmarshal
// Address: 180002de0   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall LPSAFEARRAY_UserUnmarshal(ulong *param_1,uchar *param_2,LPSAFEARRAY *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = LPSAFEARRAY_UserUnmarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// LPSAFEARRAY_UserFree64
// Address: 180002df0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall LPSAFEARRAY_UserFree64(ulong *param_1,LPSAFEARRAY *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LPSAFEARRAY_UserFree64(param_1,param_2);
  return;
}

// ==========================================================================
// LPSAFEARRAY_UserMarshal64
// Address: 180002e00   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall LPSAFEARRAY_UserMarshal64(ulong *param_1,uchar *param_2,LPSAFEARRAY *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = LPSAFEARRAY_UserMarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// BSTR_UserUnmarshal
// Address: 180002e10   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall BSTR_UserUnmarshal(ulong *param_1,uchar *param_2,BSTR *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = BSTR_UserUnmarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// BSTR_UserMarshal
// Address: 180002e20   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall BSTR_UserMarshal(ulong *param_1,uchar *param_2,BSTR *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = BSTR_UserMarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// LPSAFEARRAY_UserUnmarshal64
// Address: 180002e30   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall LPSAFEARRAY_UserUnmarshal64(ulong *param_1,uchar *param_2,LPSAFEARRAY *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = LPSAFEARRAY_UserUnmarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// LPSAFEARRAY_UserMarshal
// Address: 180002e40   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall LPSAFEARRAY_UserMarshal(ulong *param_1,uchar *param_2,LPSAFEARRAY *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = LPSAFEARRAY_UserMarshal(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// BSTR_UserFree64
// Address: 180002e50   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall BSTR_UserFree64(ulong *param_1,BSTR *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BSTR_UserFree64(param_1,param_2);
  return;
}

// ==========================================================================
// BSTR_UserSize64
// Address: 180002e60   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall BSTR_UserSize64(ulong *param_1,ulong param_2,BSTR *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = BSTR_UserSize64(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// LPSAFEARRAY_UserSize64
// Address: 180002e70   Size: 6 bytes   [thunk]
// ==========================================================================
ulong __stdcall LPSAFEARRAY_UserSize64(ulong *param_1,ulong param_2,LPSAFEARRAY *param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = LPSAFEARRAY_UserSize64(param_1,param_2,param_3);
  return uVar1;
}

// ==========================================================================
// BSTR_UserMarshal64
// Address: 180002e80   Size: 6 bytes   [thunk]
// ==========================================================================
uchar * __stdcall BSTR_UserMarshal64(ulong *param_1,uchar *param_2,BSTR *param_3)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = BSTR_UserMarshal64(param_1,param_2,param_3);
  return puVar1;
}

// ==========================================================================
// NdrOleFree
// Address: 180002e90   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall NdrOleFree(void *NodeToFree)

{
                    /* WARNING: Could not recover jumptable at 0x000180002e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrOleFree(NodeToFree);
  return;
}

// ==========================================================================
// NdrOleAllocate
// Address: 180002ea0   Size: 6 bytes   [thunk]
// ==========================================================================
void * __stdcall NdrOleAllocate(size_t Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = NdrOleAllocate(Size);
  return pvVar1;
}

// ==========================================================================
// NdrStubForwardingFunction
// Address: 180002eb0   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall
NdrStubForwardingFunction
          (IRpcStubBuffer *This,IRpcChannelBuffer *pChannel,PRPC_MESSAGE pmsg,DWORD *pdwStubPhase)

{
                    /* WARNING: Could not recover jumptable at 0x000180002eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NdrStubForwardingFunction(This,pChannel,pmsg,pdwStubPhase);
  return;
}

// ==========================================================================
// IUnknown_AddRef_Proxy
// Address: 180002ec0   Size: 6 bytes   [thunk]
// ==========================================================================
ULONG __stdcall IUnknown_AddRef_Proxy(IUnknown *This)

{
  ULONG UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IUnknown_AddRef_Proxy(This);
  return UVar1;
}

// ==========================================================================
// IUnknown_Release_Proxy
// Address: 180002ed0   Size: 6 bytes   [thunk]
// ==========================================================================
ULONG __stdcall IUnknown_Release_Proxy(IUnknown *This)

{
  ULONG UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IUnknown_Release_Proxy(This);
  return UVar1;
}

// ==========================================================================
// IUnknown_QueryInterface_Proxy
// Address: 180002ee0   Size: 6 bytes   [thunk]
// ==========================================================================
HRESULT __stdcall IUnknown_QueryInterface_Proxy(IUnknown *This,IID *riid,void **ppvObject)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = IUnknown_QueryInterface_Proxy(This,riid,ppvObject);
  return HVar1;
}

// ==========================================================================
// NdrStubCall3
// Address: 180002ef0   Size: 6 bytes   [thunk]
// ==========================================================================
long __stdcall NdrStubCall3(void *pThis,void *pChannel,PRPC_MESSAGE pRpcMsg,ulong *pdwStubPhase)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = NdrStubCall3(pThis,pChannel,pRpcMsg,pdwStubPhase);
  return lVar1;
}

// ==========================================================================
// __scrt_stub_for_acrt_thread_detach
// Address: 180002f14   Size: 3 bytes
// ==========================================================================
undefined1 __scrt_stub_for_acrt_thread_detach(void)

{
  return 1;
}

// ==========================================================================
// _is_c_termination_complete
// Address: 180002f20   Size: 3 bytes
// ==========================================================================
undefined8 _is_c_termination_complete(void)

{
  return 0;
}

// ==========================================================================
// operator_delete[]
// Address: 180002f48   Size: 7 bytes
// Mangled: ??_V@YAXPEAX@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64) */

void __cdecl operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180002f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// `vector_constructor_iterator'
// Address: 180002f5c   Size: 78 bytes
// Mangled: ??_H@YAXPEAX_K1P6APEAX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned __int64,void
   * __ptr64 (__cdecl*)(void * __ptr64)) */

void __cdecl
_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_ptr_void_ptr *param_4)

{
  if (param_3 != 0) {
    do {
      (*param_4)(param_1);
      param_1 = (void *)((longlong)param_1 + param_2);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ocscpy_s
// Address: 180005ad8   Size: 48 bytes
// Mangled: ?ocscpy_s@@YA_NPEAG_KPEBG@Z
// ==========================================================================
/* bool __cdecl ocscpy_s(unsigned short * __ptr64,unsigned __int64,unsigned short const * __ptr64)
    */

bool __cdecl ocscpy_s(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  int iVar1;
  errno_t eVar2;
  
  iVar1 = ocslen(param_3);
  eVar2 = memcpy_s(param_1,param_2 * 2,param_3,(longlong)(iVar1 + 1) * 2);
  return eVar2 == 0;
}

// ==========================================================================
// ocslen
// Address: 180005b10   Size: 24 bytes
// Mangled: ?ocslen@@YAHPEBG@Z
// ==========================================================================
/* int __cdecl ocslen(unsigned short const * __ptr64) */

int __cdecl ocslen(ushort *param_1)

{
  longlong lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_1[lVar1] != 0);
  return (int)lVar1;
}

// ==========================================================================
// InlineIsEqualGUID
// Address: 180005b30   Size: 39 bytes
// ==========================================================================
undefined8 InlineIsEqualGUID(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// IsolationAwareLoadLibraryExW
// Address: 180005b60   Size: 215 bytes
// ==========================================================================
HMODULE IsolationAwareLoadLibraryExW(LPCWSTR param_1,undefined8 param_2,DWORD param_3)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HMODULE pHVar3;
  ULONG_PTR local_res10;
  
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_180005ba8;
  }
  bVar1 = true;
LAB_180005ba8:
  if (bVar1) {
    pHVar3 = LoadLibraryExW(param_1,(HANDLE)0x0,param_3);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 == (HMODULE)0x0) {
        dwErrCode = GetLastError();
      }
      else {
        dwErrCode = 0;
      }
      DeactivateActCtx(0,local_res10);
      if (pHVar3 == (HMODULE)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HMODULE)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// IsolationAwarePrivatenPgViNgRzlnPgpgk
// Address: 180005c40   Size: 160 bytes
// ==========================================================================
undefined8 IsolationAwarePrivatenPgViNgRzlnPgpgk(ULONG_PTR *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  if (WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
  }
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (((WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ == 0 &&
       (uVar3 = WinbaseIsolationAwarePrivatetRgzlnPgpgk(), (int)uVar3 == 0)) ||
      (BVar1 = ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk,param_1), BVar1 == 0)))) {
    DVar2 = GetLastError();
    if ((((DVar2 != 0x78) && (DVar2 != 0x32)) && (DVar2 != 1)) && (1 < DVar2 - 0x7e)) {
      return 0;
    }
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
  }
  return 1;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk
// Address: 180005ce8   Size: 559 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 WinbaseIsolationAwarePrivatetRgzlnPgpgk(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStackY_2f8 [32];
  HMODULE local_2b8;
  ULONG_PTR local_2b0;
  HANDLE local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [40];
  LPCWSTR local_270;
  HMODULE local_268;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_2f8;
  local_2a8 = (HANDLE)0x0;
  uStack_2a0 = 0;
  local_2b0 = 0;
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (WinbaseIsolationAwarePrivateT_UnPgpgk == (HANDLE)0xffffffffffffffff)) {
    BVar1 = QueryActCtxW(0x80000010,&WinbaseIsolationAwarePrivateT_UnPgpgk,(PVOID)0x0,1,&local_2a8,
                         0x10,(SIZE_T *)0x0);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_2a8 == (HANDLE)0x0) {
      local_298._16_8_ = 0;
      local_298._24_8_ = (LPCWSTR)0x0;
      local_270 = (LPCWSTR)0x0;
      local_2b8 = (HMODULE)0x0;
      BVar1 = GetModuleHandleExW(6,(LPCWSTR)&WinbaseIsolationAwarePrivateT_UnPgpgk,&local_2b8);
      if (BVar1 == 0) {
        return 0;
      }
      DVar2 = GetModuleFileNameW(local_2b8,local_228,0x105);
      if (DVar2 == 0) {
        return 0;
      }
      if (0x104 < DVar2) {
        SetLastError(0x6f);
        return 0;
      }
      local_298._0_4_ = 0x38;
      local_298._4_4_ = 0x88;
      local_298._8_8_ = local_228;
      local_298._32_8_ = &DAT_00000003;
      local_268 = local_2b8;
      local_2a8 = CreateActCtxW((PCACTCTXW)local_298);
      if (local_2a8 == (HANDLE)0xffffffffffffffff) {
        DVar2 = GetLastError();
        if ((1 < DVar2 - 2) && (3 < DVar2 - 0x714)) {
          return 0;
        }
        local_2a8 = (HANDLE)0x0;
      }
    }
    WinbaseIsolationAwarePrivateT_UnPgpgk = local_2a8;
    BVar1 = ActivateActCtx(local_2a8,&local_2b0);
    if (BVar1 != 0) {
      memset(local_298,0,0x70);
      local_298._0_4_ = 0x70;
      BVar1 = FindActCtxSectionStringW
                        (0,(GUID *)0x0,2,L"Comctl32.dll",(PACTCTX_SECTION_KEYED_DATA)local_298);
      if (BVar1 != 0) {
        LoadLibraryW(L"Comctl32.dll");
      }
      DeactivateActCtx(0,local_2b0);
    }
  }
  return 1;
}

// ==========================================================================
// memcpy_s
// Address: 180005f20   Size: 149 bytes
// ==========================================================================
errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t *peVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_180005f3d:
    eVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_180005f46:
      peVar1 = (errno_t *)_o__errno();
      eVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        memcpy(_Dst,_Src,_MaxCount);
        goto LAB_180005f3d;
      }
      memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_180005f46;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      peVar1 = (errno_t *)_o__errno();
      eVar2 = 0x22;
    }
    *peVar1 = eVar2;
    _invalid_parameter_noinfo();
  }
  return eVar2;
}

// ==========================================================================
// DecrementServerLockCount
// Address: 1800061f8   Size: 52 bytes
// Mangled: ?DecrementServerLockCount@@YAXXZ
// ==========================================================================
/* void __cdecl DecrementServerLockCount(void) */

void __cdecl DecrementServerLockCount(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_1800cea1c + -1;
  UNLOCK();
  bVar2 = DAT_1800cea1c == 1;
  DAT_1800cea1c = iVar1;
  if (bVar2) {
    PostThreadMessageW(DAT_1800cea18,0x12,0,0);
  }
  return;
}

// ==========================================================================
// AutoplayComServerW
// Address: 1800064b0   Size: 393 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AutoplayComServerW(void)

{
  long lVar1;
  int iVar2;
  HRESULT HVar3;
  BOOL BVar4;
  HardwareHandlerClassFactory *this;
  longlong *plVar5;
  longlong *plVar6;
  DWORD local_68;
  undefined4 local_64;
  LPUNKNOWN local_60;
  longlong *local_58;
  MSG local_40;
  
                    /* 0x64b0  1  AutoplayComServerW */
  DAT_1800cea18 = GetCurrentThreadId();
  local_64 = 0x80004005;
  lVar1 = ComHelpers::CCoInit::Initialize((CCoInit *)&local_64);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_58 = (longlong *)0x0;
  this = BasePrivate::New(0x10,true);
  plVar5 = (longlong *)0x0;
  if (this != (HardwareHandlerClassFactory *)0x0) {
    plVar5 = (longlong *)HardwareHandlerClassFactory::HardwareHandlerClassFactory(this);
  }
  plVar6 = (longlong *)0x0;
  if (plVar5 != (longlong *)0x0) {
    plVar6 = plVar5;
  }
  local_58 = plVar6;
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  local_60 = (LPUNKNOWN)0x0;
  iVar2 = (**(code **)*plVar6)(plVar6,&_GUID_00000000_0000_0000_c000_000000000046,&local_60);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_68 = 0;
  HVar3 = CoRegisterClassObject
                    ((IID *)&CLSID_PhotoAcquireAutoPlayHWEventHandler,local_60,4,0,&local_68);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  local_40.hwnd = (HWND)0x0;
  local_40.message = 0;
  local_40._12_4_ = 0;
  local_40.wParam = 0;
  local_40.lParam = 0;
  local_40.time = 0;
  local_40.pt.x = 0;
  local_40.pt.y = 0;
  local_40._44_4_ = 0;
  while( true ) {
    BVar4 = GetMessageW(&local_40,(HWND)0x0,0,0);
    if (BVar4 == 0) break;
    TranslateMessage(&local_40);
    DispatchMessageW(&local_40);
  }
  HVar3 = CoRevokeClassObject(local_68);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_60);
  (**(code **)(*plVar6 + 0x10))(plVar6);
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&local_64);
  return;
}

// ==========================================================================
// AcquireAutoplayHandlerThreadProc
// Address: 180006890   Size: 106 bytes
// ==========================================================================
void AcquireAutoplayHandlerThreadProc(longlong *param_1)

{
  long lVar1;
  undefined4 local_res10 [6];
  
  local_res10[0] = 0x80004005;
  lVar1 = ComHelpers::CCoInit::Initialize((CCoInit *)local_res10);
  if ((-1 < lVar1) && (param_1 != (longlong *)0x0)) {
    LaunchPhotoAcquire((HWND__ *)0x0,(ushort *)0x0,(ushort *)*param_1,0,(ushort *)0x0,1);
    ATL::CStringData::Release((CStringData *)(*param_1 + -0x18));
    operator_delete__(param_1,8);
  }
                    /* WARNING: Subroutine does not return */
  FreeLibraryAndExitThread((HMODULE)&IMAGE_DOS_HEADER_180000000,0);
}

// ==========================================================================
// LaunchAutoplayHandlerOnNewThread
// Address: 180006ca8   Size: 455 bytes
// Mangled: ?LaunchAutoplayHandlerOnNewThread@@YAJPEBG@Z
// ==========================================================================
/* long __cdecl LaunchAutoplayHandlerOnNewThread(unsigned short const * __ptr64) */

long __cdecl LaunchAutoplayHandlerOnNewThread(ushort *param_1)

{
  HMODULE pHVar1;
  DWORD DVar2;
  uint uVar3;
  long lVar4;
  CSimpleStringT<unsigned_short,0> *this;
  CAtlStringMgr *pCVar5;
  HANDLE hObject;
  ulonglong uVar6;
  LPWSTR lpFilename;
  DWORD local_res10 [2];
  LPWSTR local_res18;
  String *local_res20;
  HMODULE local_38;
  undefined1 local_30;
  
  this = BasePrivate::New(8,true);
  if (this == (CSimpleStringT<unsigned_short,0> *)0x0) {
    this = (CSimpleStringT<unsigned_short,0> *)0x0;
  }
  else {
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              (this,(IAtlStringMgr *)pCVar5);
  }
  local_res20 = (String *)this;
  if (this == (CSimpleStringT<unsigned_short,0> *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  Base::String::operator=((String *)this,param_1);
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar5);
  lpFilename = local_res18;
  if ((int)(*(int *)(local_res18 + -6) - 0x104U | 1U - *(int *)(local_res18 + -4)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)&local_res18,0x104);
    lpFilename = local_res18;
  }
  DVar2 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_180000000,lpFilename,0x104);
  if (DVar2 == 0) {
    Base::ThrowLastError();
  }
  uVar3 = ocslen((ushort *)lpFilename);
  uVar6 = (ulonglong)uVar3;
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)&local_res18,uVar3);
  local_38 = (HMODULE)0x0;
  local_30 = 0;
  if (lpFilename != (LPWSTR)0x0) {
    Base::SmartLoadLibrary::Free((SmartLoadLibrary *)&local_38);
    local_30 = 0;
    local_38 = IsolationAwareLoadLibraryExW(lpFilename,uVar6,0);
  }
  pHVar1 = local_38;
  ATL::CStringData::Release((CStringData *)(lpFilename + -0xc));
  if (pHVar1 == (HMODULE)0x0) {
    lVar4 = AcquisitionHelpers::GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  local_res10[0] = 0;
  hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,AcquireAutoplayHandlerThreadProc,this,0,
                         local_res10);
  if (hObject == (HANDLE)0x0) {
    lVar4 = AcquisitionHelpers::GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  CloseHandle(hObject);
  local_38 = (HMODULE)0x0;
  Base::SmartLoadLibrary::Free((SmartLoadLibrary *)&local_38);
  return 0;
}

// ==========================================================================
// LaunchPhotoAcquire
// Address: 180006e8c   Size: 313 bytes
// Mangled: ?LaunchPhotoAcquire@@YAJPEAUHWND__@@PEBG1K1W4tagPhotoPickerEntryPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl LaunchPhotoAcquire(struct HWND__ * __ptr64,unsigned short const * __ptr64,unsigned
   short const * __ptr64,unsigned long,unsigned short const * __ptr64,enum tagPhotoPickerEntryPoint)
    */

long __cdecl
LaunchPhotoAcquire(HWND__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ushort *param_5,
                  tagPhotoPickerEntryPoint param_6)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  IPhotoAcquisitionWizard *local_18;
  ushort *local_10;
  
  local_18 = (IPhotoAcquisitionWizard *)0x0;
  lVar2 = PhotoAcquisitionWizard_CreateInstance(&local_18);
  if (-1 < lVar2) {
    lVar2 = (**(code **)(*(longlong *)local_18 + 0x18))
                      (local_18,param_1,param_2,param_3,param_4,param_5,param_6);
    if (-1 < lVar2) goto LAB_180006f9e;
  }
  if (lVar2 != -0x7fffbffc) {
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_10,(IAtlStringMgr *)pCVar4);
    lVar3 = AcquisitionHelpers::ConstructErrorString(lVar2,0x84,(String *)&local_10);
    puVar1 = local_10;
    if (-1 < lVar3) {
      pCVar4 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_10,(IAtlStringMgr *)pCVar4);
      lVar3 = AcquisitionHelpers::LoadBaseString(0x6a,(String *)&local_10);
      if (-1 < lVar3) {
        AcquisitionHelpers::CenteredMessageBox((HWND__ *)0x0,puVar1,local_10,0x10);
      }
      ATL::CStringData::Release((CStringData *)(local_10 + -0xc));
    }
    ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
  }
LAB_180006f9e:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_18);
  return lVar2;
}

// ==========================================================================
// GetDateFormatHelper
// Address: 1800091a0   Size: 84 bytes
// Mangled: ?GetDateFormatHelper@@YAHKPEBU_SYSTEMTIME@@PEBGPEAGH@Z
// ==========================================================================
/* int __cdecl GetDateFormatHelper(unsigned long,struct _SYSTEMTIME const * __ptr64,unsigned short
   const * __ptr64,unsigned short * __ptr64,int) */

int __cdecl
GetDateFormatHelper(ulong param_1,_SYSTEMTIME *param_2,ushort *param_3,ushort *param_4,int param_5)

{
  ulong uVar1;
  int iVar2;
  
  uVar1 = UtilDatePrivate::GetBiDiDateFlags(param_1);
  iVar2 = GetDateFormatW(0x400,uVar1 | param_1,param_2,(LPCWSTR)0x0,(LPWSTR)param_4,0x100);
  return iVar2;
}

// ==========================================================================
// GetDateTimeFormat
// Address: 1800091fc   Size: 456 bytes
// Mangled: ?GetDateTimeFormat@@YAXKKHAEBU_SYSTEMTIME@@PEAGH@Z
// ==========================================================================
/* void __cdecl GetDateTimeFormat(unsigned long,unsigned long,int,struct _SYSTEMTIME const &
   __ptr64,unsigned short * __ptr64,int) */

void __cdecl
GetDateTimeFormat(ulong param_1,ulong param_2,int param_3,_SYSTEMTIME *param_4,ushort *param_5,
                 int param_6)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  CAtlStringMgr *pCVar5;
  undefined4 in_register_00000084;
  ushort *puVar6;
  int in_stack_ffffffffffffffc8;
  ushort *local_28;
  ushort *local_20;
  
  puVar1 = param_5;
  puVar6 = (ushort *)CONCAT44(in_register_00000084,param_3);
  *param_5 = 0;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_28,(IAtlStringMgr *)pCVar5);
  if ((int)(*(int *)(local_28 + -6) - 0x100U | 1U - *(int *)(local_28 + -4)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)&local_28,0x100);
  }
  iVar2 = GetDateFormatHelper(2,param_4,puVar6,local_28,in_stack_ffffffffffffffc8);
  iVar3 = ocslen(local_28);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)&local_28,iVar3);
  if (iVar2 == 0) {
    Base::ThrowLastError();
  }
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&param_5,(IAtlStringMgr *)pCVar5);
  if ((int)(*(int *)(param_5 + -6) - 0x100U | 1U - *(int *)(param_5 + -4)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)&param_5,0x100);
  }
  iVar2 = GetTimeFormatW(0x400,2,param_4,(LPCWSTR)0x0,(LPWSTR)param_5,0x100);
  iVar3 = ocslen(param_5);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)&param_5,iVar3);
  if (iVar2 == 0) {
    Base::ThrowLastError();
  }
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_20,(IAtlStringMgr *)pCVar5);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&local_20,0x46e,local_28,param_5);
  lVar4 = StringCchCopyW(puVar1,0x400,local_20);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  ATL::CStringData::Release((CStringData *)(local_20 + -0xc));
  ATL::CStringData::Release((CStringData *)(param_5 + -0xc));
  ATL::CStringData::Release((CStringData *)(local_28 + -0xc));
  return;
}

// ==========================================================================
// PhotoAcquisitionWizard_CreateInstance
// Address: 18000b058   Size: 65 bytes
// Mangled: ?PhotoAcquisitionWizard_CreateInstance@@YAJPEAPEAUIPhotoAcquisitionWizard@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl PhotoAcquisitionWizard_CreateInstance(struct IPhotoAcquisitionWizard * __ptr64 *
   __ptr64) */

long __cdecl PhotoAcquisitionWizard_CreateInstance(IPhotoAcquisitionWizard **param_1)

{
  long lVar1;
  CComObject<class_AcquisitionWizard> *local_res8 [4];
  
  *param_1 = (IPhotoAcquisitionWizard *)0x0;
  local_res8[0] = (CComObject<class_AcquisitionWizard> *)0x0;
  lVar1 = ATL::CComObject<AcquisitionWizard>::CreateInstance(local_res8);
  if (-1 < lVar1) {
    lVar1 = (*(code *)**(undefined8 **)local_res8[0])
                      (local_res8[0],&_GUID_a3b59ffe_1e4d_1960_0eb7_557fbc2865e3,param_1);
  }
  return lVar1;
}

// ==========================================================================
// StringCchCopyW
// Address: 18000c454   Size: 105 bytes
// Mangled: ?StringCchCopyW@@YAJPEAG_KPEBG@Z
// ==========================================================================
/* long __cdecl StringCchCopyW(unsigned short * __ptr64,unsigned __int64,unsigned short const *
   __ptr64) */

long __cdecl StringCchCopyW(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (0x7ffffffe < param_2 - 1) {
    if (param_2 != 0) {
      *param_1 = 0;
    }
    return -0x7ff8ffa9;
  }
  lVar3 = 0x7ffffffe - param_2;
  lVar4 = (longlong)param_3 - (longlong)param_1;
  do {
    if ((lVar3 + param_2 == 0) || (uVar1 = *(ushort *)(lVar4 + (longlong)param_1), uVar1 == 0))
    break;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  puVar2 = param_1 + -1;
  if (param_2 != 0) {
    puVar2 = param_1;
  }
  *puVar2 = 0;
  return ~-(uint)(param_2 != 0) & 0x8007007a;
}

// ==========================================================================
// UTCFileTimeToLocalSystemTime
// Address: 18000c670   Size: 124 bytes
// Mangled: ?UTCFileTimeToLocalSystemTime@@YA_NAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl UTCFileTimeToLocalSystemTime(struct _FILETIME const & __ptr64,struct _SYSTEMTIME *
   __ptr64) */

bool __cdecl UTCFileTimeToLocalSystemTime(_FILETIME *param_1,_SYSTEMTIME *param_2)

{
  BOOL BVar1;
  bool bVar2;
  undefined1 auStack_58 [32];
  _SYSTEMTIME local_38;
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38.wYear = 0;
  local_38.wMonth = 0;
  local_38.wDayOfWeek = 0;
  local_38.wDay = 0;
  local_38.wHour = 0;
  local_38.wMinute = 0;
  local_38.wSecond = 0;
  local_38.wMilliseconds = 0;
  BVar1 = FileTimeToSystemTime(param_1,&local_38);
  bVar2 = false;
  if (BVar1 != 0) {
    local_28.wYear = local_38.wYear;
    local_28.wMonth = local_38.wMonth;
    local_28.wDayOfWeek = local_38.wDayOfWeek;
    local_28.wDay = local_38.wDay;
    local_28.wHour = local_38.wHour;
    local_28.wMinute = local_38.wMinute;
    local_28.wSecond = local_38.wSecond;
    local_28.wMilliseconds = local_38.wMilliseconds;
    BVar1 = SystemTimeToTzSpecificLocalTime((TIME_ZONE_INFORMATION *)0x0,&local_28,param_2);
    if (BVar1 != 0) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// FixUpBadFiletime
// Address: 18000e0e8   Size: 22 bytes
// ==========================================================================
void FixUpBadFiletime(int *param_1,int *param_2)

{
  if ((param_1[1] == 0) && (*param_1 == 0)) {
    param_1[1] = param_2[1];
    *param_1 = *param_2;
  }
  return;
}

// ==========================================================================
// StringCchLengthW
// Address: 180010664   Size: 84 bytes
// Mangled: ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
// ==========================================================================
/* long __cdecl StringCchLengthW(unsigned short const * __ptr64,unsigned __int64,unsigned __int64 *
   __ptr64) */

long __cdecl StringCchLengthW(ushort *param_1,__uint64 param_2,__uint64 *param_3)

{
  uint uVar1;
  __uint64 _Var2;
  
  if (param_1 == (ushort *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    _Var2 = param_2;
    do {
      if (*param_1 == 0) break;
      param_1 = param_1 + 1;
      _Var2 = _Var2 - 1;
    } while (_Var2 != 0);
    uVar1 = ~-(uint)(_Var2 != 0) & 0x80070057;
    if (param_3 != (__uint64 *)0x0) {
      if (_Var2 == 0) {
        *param_3 = 0;
      }
      else {
        *param_3 = param_2 - _Var2;
      }
    }
    if (_Var2 != 0) {
      return uVar1;
    }
  }
  if (param_3 != (__uint64 *)0x0) {
    *param_3 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ULongLongMult
// Address: 1800109bc   Size: 33 bytes
// Mangled: ?ULongLongMult@@YAJ_K0PEA_K@Z
// ==========================================================================
/* long __cdecl ULongLongMult(unsigned __int64,unsigned __int64,unsigned __int64 * __ptr64) */

long __cdecl ULongLongMult(__uint64 param_1,__uint64 param_2,__uint64 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  
  lVar3 = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  if (SUB168(auVar1 * auVar2,8) == 0) {
    *param_3 = SUB168(auVar1 * auVar2,0);
  }
  else {
    *param_3 = 0xffffffffffffffff;
    lVar3 = -0x7ff8fdea;
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB_CreateInstance
// Address: 180010ed4   Size: 170 bytes
// Mangled: ?DefaultPhotoAcquireProgressCB_CreateInstance@@YAJPEAUIPhotoAcquireProgressCB@@PEAUIPhotoAcquireSource@@PEAUHWND__@@PEAUIPhotoProgressDialogCancelCB@@PEAPEAUIPhotoAcquireProgressCB2@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl DefaultPhotoAcquireProgressCB_CreateInstance(struct IPhotoAcquireProgressCB *
   __ptr64,struct IPhotoAcquireSource * __ptr64,struct HWND__ * __ptr64,struct
   IPhotoProgressDialogCancelCB * __ptr64,struct IPhotoAcquireProgressCB2 * __ptr64 * __ptr64) */

long __cdecl
DefaultPhotoAcquireProgressCB_CreateInstance
          (IPhotoAcquireProgressCB *param_1,IPhotoAcquireSource *param_2,HWND__ *param_3,
          IPhotoProgressDialogCancelCB *param_4,IPhotoAcquireProgressCB2 **param_5)

{
  DefaultPhotoAcquireProgressCB *pDVar1;
  long lVar2;
  DefaultPhotoAcquireProgressCB *local_res20;
  IPhotoProgressDialogCancelCB *in_stack_ffffffffffffffd8;
  
  local_res20 = (DefaultPhotoAcquireProgressCB *)0x0;
  *param_5 = (IPhotoAcquireProgressCB2 *)0x0;
  lVar2 = ATL::CComObject<DefaultPhotoAcquireProgressCB>::CreateInstance
                    ((CComObject<class_DefaultPhotoAcquireProgressCB> **)&local_res20);
  pDVar1 = local_res20;
  if (-1 < lVar2) {
    lVar2 = DefaultPhotoAcquireProgressCB::Initialize
                      (local_res20,param_1,param_2,param_3,in_stack_ffffffffffffffd8);
    if (lVar2 < 0) {
      if (pDVar1 == (DefaultPhotoAcquireProgressCB *)0x0) {
        return lVar2;
      }
    }
    else {
      lVar2 = (*(code *)**(undefined8 **)pDVar1->pad_0x0)
                        (pDVar1,&_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab,param_5);
      if (-1 < lVar2) {
        return lVar2;
      }
    }
    (**(code **)(*(longlong *)pDVar1->pad_0x0 + 200))(pDVar1,1);
  }
  return lVar2;
}

// ==========================================================================
// DeviceSelectionDialog_DoModal
// Address: 180013d2c   Size: 195 bytes
// Mangled: ?DeviceSelectionDialog_DoModal@@YAJPEAUHWND__@@PEBG1KPEAPEAGPEAW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* long __cdecl DeviceSelectionDialog_DoModal(struct HWND__ * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long,unsigned short * __ptr64 * __ptr64,enum
   tagDEVICE_SELECTION_DEVICE_TYPE * __ptr64) */

long __cdecl
DeviceSelectionDialog_DoModal
          (HWND__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ushort **param_5,
          tagDEVICE_SELECTION_DEVICE_TYPE *param_6)

{
  long lVar1;
  __int64 _Var2;
  undefined1 local_128 [168];
  ushort *local_80;
  tagDEVICE_SELECTION_DEVICE_TYPE local_78;
  
  if (param_5 != (ushort **)0x0) {
    *param_5 = (ushort *)0x0;
  }
  if (param_6 != (tagDEVICE_SELECTION_DEVICE_TYPE *)0x0) {
    *param_6 = 0;
  }
  lVar1 = 0;
  DeviceSelectionDialog::DeviceSelectionDialog
            ((DeviceSelectionDialog *)local_128,param_2,param_3,param_4);
  _Var2 = ATL::CDialogImpl<DeviceSelectionDialog,ATL::CWindow>::DoModal
                    ((CDialogImpl<DeviceSelectionDialog,ATL::CWindow> *)(local_128 + 0x40),param_1,
                     (__int64)param_3);
  if (_Var2 == 1) {
    if (param_5 != (ushort **)0x0) {
      lVar1 = AcquisitionHelpers::SysAllocString(local_80,param_5);
      if (lVar1 < 0) goto LAB_180013dc6;
    }
    if (param_6 != (tagDEVICE_SELECTION_DEVICE_TYPE *)0x0) {
      *param_6 = local_78;
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7fff0001;
    if (_Var2 == 2) {
      lVar1 = -0x7fffbffc;
    }
  }
LAB_180013dc6:
  DeviceSelectionDialog::~DeviceSelectionDialog((DeviceSelectionDialog *)local_128);
  return lVar1;
}

// ==========================================================================
// MyEnableDlgItem
// Address: 180021dc8   Size: 100 bytes
// Mangled: ?MyEnableDlgItem@@YAXPEAUHWND__@@I_N@Z
// ==========================================================================
/* void __cdecl MyEnableDlgItem(struct HWND__ * __ptr64,unsigned int,bool) */

void __cdecl MyEnableDlgItem(HWND__ *param_1,uint param_2,bool param_3)

{
  BOOL BVar1;
  HWND hWnd;
  
  hWnd = GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    BVar1 = IsWindowEnabled(hWnd);
    if ((uint)(BVar1 == 1) != (uint)param_3) {
      EnableWindow(hWnd,(uint)param_3);
    }
  }
  return;
}

// ==========================================================================
// CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY
// Address: 18002401c   Size: 218 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FARPROC CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(LPCSTR param_1)

{
  int iVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  ULONG_PTR local_res10;
  
  pFVar4 = (FARPROC)0x0;
  iVar1 = 0;
  local_res10 = 0;
  if (IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) goto LAB_180024099;
  }
  pFVar4 = (FARPROC)0x0;
  if (_m == (HMODULE)0x0) {
    pHVar3 = IsolationAwarePrivatezlybNQyVOeNelJ(L"Comctl32.dll");
    if (pHVar3 == (HMODULE)0x0) goto LAB_180024099;
    _m = pHVar3;
  }
  pFVar4 = GetProcAddress(_m,param_1);
LAB_180024099:
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (iVar1 != 0)) {
    if (pFVar4 == (FARPROC)0x0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,local_res10);
    if (pFVar4 == (FARPROC)0x0) {
      SetLastError(dwErrCode);
    }
  }
  return pFVar4;
}

// ==========================================================================
// IsolationAwareDialogBoxParamW
// Address: 180024100   Size: 239 bytes
// ==========================================================================
INT_PTR IsolationAwareDialogBoxParamW
                  (HINSTANCE param_1,LPCWSTR param_2,HWND param_3,undefined8 param_4,LPARAM param_5)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  INT_PTR IVar3;
  ULONG_PTR local_res20;
  
  local_res20 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_18002414b;
  }
  bVar1 = true;
LAB_18002414b:
  if (bVar1) {
    IVar3 = DialogBoxParamW(param_1,param_2,param_3,
                            ATL::CDialogImplBaseT<ATL::CWindow>::StartDialogProc,param_5);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (IVar3 != -1) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res20);
      if (IVar3 == -1) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    IVar3 = -1;
  }
  return IVar3;
}

// ==========================================================================
// IsolationAwareImageList_Create
// Address: 1800241f8   Size: 279 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

_IMAGELIST * IsolationAwareImageList_Create(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  _func__IMAGELIST_ptr_int_int_uint_int_int *p_Var3;
  _IMAGELIST *p_Var4;
  ULONG_PTR local_18;
  _IMAGELIST *local_10;
  
  p_Var3 = `IsolationAwareImageList_Create'::__l2::s_pfn;
  p_Var4 = (_IMAGELIST *)0x0;
  local_10 = (_IMAGELIST *)0x0;
  local_18 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_18);
    bVar1 = false;
    if ((int)uVar2 != 0) goto LAB_180024248;
  }
  else {
LAB_180024248:
    bVar1 = true;
  }
  if (!bVar1) {
    return (_IMAGELIST *)0x0;
  }
  if (p_Var3 == (_func__IMAGELIST_ptr_int_int_uint_int_int *)0x0) {
    p_Var3 = (_func__IMAGELIST_ptr_int_int_uint_int_int *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_Create");
    if (p_Var3 == (_func__IMAGELIST_ptr_int_int_uint_int_int *)0x0) goto LAB_1800242b3;
    `IsolationAwareImageList_Create'::__l2::s_pfn = p_Var3;
  }
  p_Var4 = (*p_Var3)(param_1,param_2,param_3,10,10);
  local_10 = p_Var4;
LAB_1800242b3:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (p_Var4 != (_IMAGELIST *)0x0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_18);
    if (p_Var4 == (_IMAGELIST *)0x0) {
      SetLastError(dwErrCode);
    }
  }
  return p_Var4;
}

// ==========================================================================
// IsolationAwareImageList_Destroy
// Address: 180024318   Size: 228 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareImageList_Destroy(_IMAGELIST *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int__IMAGELIST_ptr *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareImageList_Destroy'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int__IMAGELIST_ptr *)0x0) {
    p_Var3 = (_func_int__IMAGELIST_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_Destroy");
    if (p_Var3 == (_func_int__IMAGELIST_ptr *)0x0) goto LAB_180024396;
    `IsolationAwareImageList_Destroy'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1);
LAB_180024396:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareImageList_GetIconSize
// Address: 180024404   Size: 248 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareImageList_GetIconSize(_IMAGELIST *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int__IMAGELIST_ptr_int_ptr_int_ptr *p_Var3;
  ULONG_PTR local_res20;
  
  p_Var3 = `IsolationAwareImageList_GetIconSize'::__l2::s_pfn;
  uVar1 = 0;
  local_res20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)0x0) {
    p_Var3 = (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_GetIconSize");
    if (p_Var3 == (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)0x0) goto LAB_180024492;
    `IsolationAwareImageList_GetIconSize'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,param_2,param_3);
LAB_180024492:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res20);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareImageList_ReplaceIcon
// Address: 180024504   Size: 257 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

int IsolationAwareImageList_ReplaceIcon(_IMAGELIST *param_1,undefined8 param_2,HICON__ *param_3)

{
  bool bVar1;
  int iVar2;
  DWORD dwErrCode;
  undefined8 uVar3;
  _func_int__IMAGELIST_ptr_int_HICON___ptr *p_Var4;
  int unaff_EDI;
  ULONG_PTR local_res20;
  
  p_Var4 = `IsolationAwareImageList_ReplaceIcon'::__l2::s_pfn;
  iVar2 = -1;
  local_res20 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20);
    bVar1 = false;
    if ((int)uVar3 != 0) goto LAB_180024550;
  }
  else {
LAB_180024550:
    bVar1 = true;
  }
  if (!bVar1) {
    return unaff_EDI;
  }
  if (p_Var4 == (_func_int__IMAGELIST_ptr_int_HICON___ptr *)0x0) {
    p_Var4 = (_func_int__IMAGELIST_ptr_int_HICON___ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_ReplaceIcon");
    if (p_Var4 == (_func_int__IMAGELIST_ptr_int_HICON___ptr *)0x0) goto LAB_1800245aa;
    `IsolationAwareImageList_ReplaceIcon'::__l2::s_pfn = p_Var4;
  }
  iVar2 = (*p_Var4)(param_1,-1,param_3);
LAB_1800245aa:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (iVar2 != -1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res20);
    if (iVar2 == -1) {
      SetLastError(dwErrCode);
    }
  }
  return unaff_EDI;
}

// ==========================================================================
// IsolationAwarePrivatezlybNQyVOeNelJ
// Address: 180024610   Size: 7 bytes   [thunk]
// ==========================================================================
HMODULE __stdcall IsolationAwarePrivatezlybNQyVOeNelJ(LPCWSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180024610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryW(lpLibFileName);
  return pHVar1;
}

// ==========================================================================
// DllCanUnloadNow
// Address: 180025320   Size: 66 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT __stdcall DllCanUnloadNow(void)

{
  uint uVar1;
  int iVar2;
  
                    /* 0x25320  2  DllCanUnloadNow */
  uVar1 = NdrDllCanUnloadNow((CStdPSFactoryBuffer *)&gPFactory);
  if (uVar1 == 0) {
    iVar2 = (*(g_AtlModule.vftable)->GetLockCount)(&g_AtlModule);
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}

// ==========================================================================
// DllGetClassObject
// Address: 180025370   Size: 119 bytes
// ==========================================================================
HRESULT __stdcall DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  long lVar2;
  IID *pIVar3;
  
  pIVar3 = rclsid;
                    /* 0x25370  3  DllGetClassObject */
  HVar1 = NdrDllGetClassObject
                    (rclsid,riid,ppv,(ProxyFileInfo **)&aProxyFileList,
                     (CLSID *)&IID_IPhotoAcquireSource,(CStdPSFactoryBuffer *)&gPFactory);
  lVar2 = 0;
  if (HVar1 != 0) {
    lVar2 = ATL::AtlComModuleGetClassObject((_ATL_COM_MODULE70 *)pIVar3,rclsid,riid,ppv);
  }
  return lVar2;
}

// ==========================================================================
// DllMain
// Address: 1800253f0   Size: 274 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 DllMain(HMODULE param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    _DAT_1800ceaa8 = 1;
    _DAT_1800ceaa0 = 0;
    _WPP_MAIN_CB = &DAT_1800ceab8;
    WPP_REGISTRATION_GUIDS = &WPP_ThisDir_CTLGUID_COMPONENTNAMEDebugTraceProvider;
    _DAT_1800ceae8 = &WPP_ThisDir_CTLGUID_COMPONENTNAMEPerfTraceProvider;
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    _DAT_1800ceac8 = 0;
    _DAT_1800ceab8 = 0;
    _DAT_1800cead0 = 1;
    WppInitUm();
    Base::Initialize();
    McGenEventRegister_EventRegister();
    hProxyDll = param_1;
    if (ATL::CAtlBaseModule::m_bInitFailed != false) {
      return 0;
    }
  }
  else if (param_2 == 0) {
    puVar1 = (undefined8 *)WPP_GLOBAL_Control;
    if ((undefined **)WPP_GLOBAL_Control != &WPP_GLOBAL_Control) {
      for (; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1) {
        if (puVar1[1] != 0) {
          UnregisterTraceGuids();
          puVar1[1] = 0;
        }
      }
      WPP_GLOBAL_Control = (undefined *)&WPP_GLOBAL_Control;
    }
    McGenEventUnregister_EventUnregister();
  }
  return 1;
}

// ==========================================================================
// DllRegisterServer
// Address: 180025510   Size: 160 bytes
// ==========================================================================
HRESULT DllRegisterServer(undefined8 param_1,int param_2,_GUID *param_3)

{
  LCID Locale;
  long lVar1;
  CAtlModuleT<PhotoAcquireModule> *this;
  
                    /* 0x25510  4  DllRegisterServer */
  Locale = GetThreadLocale();
  SetThreadLocale(0x800);
  this = (CAtlModuleT<PhotoAcquireModule> *)0x1;
  lVar1 = PhotoAcquireModule::UpdateRegistryAppId(1);
  if (-1 < lVar1) {
    lVar1 = ATL::CAtlModuleT<PhotoAcquireModule>::RegisterServer(this,param_2,param_3);
  }
  SetThreadLocale(Locale);
  if (-1 < lVar1) {
    lVar1 = NdrDllRegisterProxy(hProxyDll,(ProxyFileInfo **)&aProxyFileList,
                                (CLSID *)&IID_IPhotoAcquireSource);
  }
  return lVar1;
}

// ==========================================================================
// DllUnregisterServer
// Address: 1800255c0   Size: 157 bytes
// ==========================================================================
HRESULT DllUnregisterServer(undefined8 param_1,int param_2,_GUID *param_3)

{
  LCID Locale;
  long lVar1;
  CAtlModuleT<PhotoAcquireModule> *this;
  
                    /* 0x255c0  5  DllUnregisterServer */
  Locale = GetThreadLocale();
  this = (CAtlModuleT<PhotoAcquireModule> *)0x800;
  SetThreadLocale(0x800);
  lVar1 = ATL::CAtlModuleT<PhotoAcquireModule>::UnregisterServer(this,param_2,param_3);
  if (-1 < lVar1) {
    lVar1 = PhotoAcquireModule::UpdateRegistryAppId(0);
  }
  SetThreadLocale(Locale);
  if (-1 < lVar1) {
    lVar1 = NdrDllUnregisterProxy
                      (hProxyDll,(ProxyFileInfo **)&aProxyFileList,(CLSID *)&IID_IPhotoAcquireSource
                      );
  }
  return lVar1;
}

// ==========================================================================
// McGenControlCallbackV2
// Address: 180025670   Size: 265 bytes
// ==========================================================================
void McGenControlCallbackV2
               (undefined8 param_1,int param_2,undefined1 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,longlong param_7)

{
  uint *puVar1;
  ulonglong uVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_7 != 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_7 + 0x24) = 0;
      *(undefined1 *)(param_7 + 0x28) = 0;
      *(undefined8 *)(param_7 + 0x10) = 0;
      *(undefined8 *)(param_7 + 0x18) = 0;
      if (*(short *)(param_7 + 0x2a) != 0) {
        memset(*(void **)(param_7 + 0x30),0,
               (longlong)((int)(*(ushort *)(param_7 + 0x2a) - 1) / 0x20 + 1) << 2);
      }
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_7 + 0x28) = param_3;
      uVar5 = 0;
      *(undefined8 *)(param_7 + 0x18) = param_5;
      *(undefined8 *)(param_7 + 0x10) = param_4;
      *(undefined4 *)(param_7 + 0x24) = 1;
      if (*(short *)(param_7 + 0x2a) != 0) {
        do {
          uVar2 = *(ulonglong *)(*(longlong *)(param_7 + 0x38) + uVar5 * 8);
          if (((*(byte *)(param_7 + 0x28) < *(byte *)(uVar5 + *(longlong *)(param_7 + 0x40))) &&
              (*(byte *)(param_7 + 0x28) != 0)) ||
             ((uVar2 != 0 &&
              (((*(ulonglong *)(param_7 + 0x10) & uVar2) == 0 ||
               ((*(ulonglong *)(param_7 + 0x18) & uVar2) != *(ulonglong *)(param_7 + 0x18))))))) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          uVar4 = 1 << ((byte)uVar5 & 0x1f);
          puVar1 = (uint *)(*(longlong *)(param_7 + 0x30) + (uVar5 >> 5) * 4);
          if (bVar3) {
            uVar4 = uVar4 | *puVar1;
          }
          else {
            uVar4 = ~uVar4 & *puVar1;
          }
          *puVar1 = uVar4;
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(ushort *)(param_7 + 0x2a));
        return;
      }
    }
  }
  return;
}

// ==========================================================================
// McGenEventRegister_EventRegister
// Address: 180025784   Size: 56 bytes
// ==========================================================================
void McGenEventRegister_EventRegister(void)

{
  if (MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context == 0) {
    EventRegister((LPCGUID)&MICROSOFT_PHOTO_ACQUISITION_PUBLISHER,McGenControlCallbackV2,
                  &MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context,
                  (PREGHANDLE)&MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context);
  }
  return;
}

// ==========================================================================
// McGenEventUnregister_EventUnregister
// Address: 1800257c4   Size: 45 bytes
// ==========================================================================
ULONG McGenEventUnregister_EventUnregister(void)

{
  ULONG UVar1;
  
  if (MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context == 0) {
    UVar1 = 0;
  }
  else {
    UVar1 = EventUnregister(MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context);
    MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context = 0;
  }
  return UVar1;
}

// ==========================================================================
// McGenEventWrite_EventWriteTransfer
// Address: 1800257f8   Size: 93 bytes
// ==========================================================================
void McGenEventWrite_EventWriteTransfer
               (undefined8 param_1,PCEVENT_DESCRIPTOR param_2,undefined8 param_3,undefined8 param_4,
               PEVENT_DATA_DESCRIPTOR param_5)

{
  ushort *puVar1;
  ULONG UVar2;
  uint uVar3;
  
  puVar1 = DAT_1800cdd28;
  UVar2 = 0;
  if (DAT_1800cdd28 == (ushort *)0x0) {
    param_5->Ptr = 0;
    uVar3 = 0;
  }
  else {
    param_5->Ptr = (ULONGLONG)DAT_1800cdd28;
    UVar2 = 2;
    uVar3 = (uint)*puVar1;
  }
  param_5->Size = uVar3;
  param_5->Reserved = UVar2;
  EventWriteTransfer(MICROSOFT_PHOTO_ACQUISITION_PUBLISHER_Context,param_2,(LPCGUID)0x0,(LPCGUID)0x0
                     ,1,param_5);
  return;
}

// ==========================================================================
// PhotoAndVideoAcquireW
// Address: 180025860   Size: 1333 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void PhotoAndVideoAcquireW
               (undefined8 param_1,undefined8 param_2,_EVENT_DATA_DESCRIPTOR *param_3,
               _EVENT_DATA_DESCRIPTOR *param_4)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  BOOL BVar5;
  HRESULT HVar6;
  CAtlStringMgr *pCVar7;
  _EVENT_DATA_DESCRIPTOR *this;
  String *this_00;
  int iVar8;
  ushort *puVar9;
  _EVENT_DATA_DESCRIPTOR *p_Var10;
  int iVar11;
  ULONG UVar12;
  uint uVar13;
  wchar_t *pwVar14;
  longlong lVar15;
  wchar_t *pwVar16;
  undefined1 auStackY_b8 [32];
  int local_88 [2];
  undefined1 local_80 [12];
  ULONG local_74;
  _EVENT_DATA_DESCRIPTOR *local_70;
  undefined1 local_68 [8];
  ushort *local_60;
  _EVENT_DATA_DESCRIPTOR local_48;
  ulonglong local_38;
  
                    /* 0x25860  6  PhotoAndVideoAcquireW */
  local_38 = __security_cookie ^ (ulonglong)auStackY_b8;
  lVar3 = 0;
  pwVar14 = (wchar_t *)param_3;
  SetProcessDPIAware();
  local_74 = 0x80004005;
  lVar2 = ComHelpers::CCoInit::Initialize((CCoInit *)&local_74);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  pCVar7 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_70,(IAtlStringMgr *)pCVar7);
  pCVar7 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_60,(IAtlStringMgr *)pCVar7);
  pCVar7 = Base::String::GetBaseStringManager();
  this = (_EVENT_DATA_DESCRIPTOR *)local_68;
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar7);
  uVar13 = 0;
  pwVar16 = (wchar_t *)0x0;
  if ((param_3 != (_EVENT_DATA_DESCRIPTOR *)0x0) && ((short)param_3->Ptr != 0)) {
    local_88[0] = 0;
    this = (_EVENT_DATA_DESCRIPTOR *)CommandLineToArgvW((LPCWSTR)param_3,local_88);
    local_80._0_8_ = this;
    if (this != (_EVENT_DATA_DESCRIPTOR *)0x0) {
      iVar11 = 0;
      while ((iVar11 < local_88[0] && (-1 < lVar3))) {
        lVar15 = (longlong)iVar11;
        puVar9 = (ushort *)(&this->Ptr)[lVar15];
        p_Var10 = (_EVENT_DATA_DESCRIPTOR *)pwVar16;
        if ((*puVar9 - 0x2d & 0xfffd) == 0) {
          local_48.Ptr = 0;
          pwVar14 = (wchar_t *)&local_48;
          lVar3 = StringCchLengthW(puVar9,3,(__uint64 *)pwVar14);
          if ((lVar3 < 0) || ((longlong *)local_48.Ptr != (longlong *)0x2)) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7ff8ffa9);
          }
          uVar1 = *(ushort *)((&this->Ptr)[lVar15] + 2);
          if (uVar1 < 0x62) {
            if (uVar1 != 0x61) {
              uVar4 = (uint)uVar1;
              if (0x49 < uVar4) {
                iVar8 = uVar4 - 0x4d;
                goto LAB_180025ac3;
              }
              if (uVar4 == 0x49) goto LAB_180025ab7;
              if (uVar4 != 0x41) {
                iVar8 = uVar4 - 0x42;
                goto LAB_180025a01;
              }
            }
            if (local_88[0] <= iVar11 + 1) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(-0x7ff8ffa9);
            }
            this_00 = (String *)local_68;
LAB_180025a48:
            iVar11 = iVar11 + 1;
            puVar9 = (ushort *)(&this->Ptr)[iVar11];
            goto LAB_180025a4f;
          }
          if (uVar1 < 0x6a) {
            if (uVar1 == 0x69) {
LAB_180025ab7:
              uVar13 = uVar13 | 0x200;
            }
            else {
              iVar8 = uVar1 - 0x62;
LAB_180025a01:
              if (iVar8 == 0) {
                uVar13 = uVar13 | 0x80;
              }
              else if (iVar8 == 1) {
                uVar13 = uVar13 | 0x40;
              }
              else if (iVar8 == 2) {
                uVar13 = uVar13 | 0x10;
              }
              else if (iVar8 == 3) {
                uVar13 = uVar13 | 0x20;
              }
              else {
                if (iVar8 == 4) {
                  if (local_88[0] <= iVar11 + 1) {
                    /* WARNING: Subroutine does not return */
                    Base::Throw(-0x7ff8ffa9);
                  }
                  this_00 = (String *)&local_60;
                  goto LAB_180025a48;
                }
                if (iVar8 != 5) goto LAB_180025ae6;
                uVar13 = uVar13 | 1;
              }
            }
          }
          else {
            iVar8 = uVar1 - 0x6d;
LAB_180025ac3:
            if (iVar8 == 0) {
              uVar13 = uVar13 | 0x100;
            }
            else if (iVar8 == 3) {
              uVar13 = uVar13 | 4;
            }
            else if (iVar8 == 5) {
              uVar13 = uVar13 | 2;
            }
            else if (iVar8 == 6) {
              uVar13 = uVar13 | 0x400;
            }
            else if (iVar8 == 7) {
              uVar13 = uVar13 | 8;
            }
            else {
              if (iVar8 != 10) {
LAB_180025ae6:
                    /* WARNING: Subroutine does not return */
                Base::Throw(-0x7ff8ffa9);
              }
              iVar11 = iVar11 + 1;
              if (local_88[0] <= iVar11) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(-0x7ff8ffa9);
              }
              pwVar14 = (wchar_t *)0xa;
              uVar4 = _o_wcstoul((&this->Ptr)[iVar11]);
              BVar5 = IsWindow((HWND)(ulonglong)uVar4);
              p_Var10 = (_EVENT_DATA_DESCRIPTOR *)(ulonglong)uVar4;
              if (BVar5 == 0) {
                p_Var10 = (_EVENT_DATA_DESCRIPTOR *)pwVar16;
              }
            }
          }
        }
        else {
          if ((int)local_70[-1].Ptr != 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7ff8ffa9);
          }
          this_00 = (String *)&local_70;
LAB_180025a4f:
          Base::String::operator=(this_00,puVar9);
        }
        iVar11 = iVar11 + 1;
        pwVar16 = (wchar_t *)p_Var10;
      }
    }
    LocalFree(this);
  }
  if ((int)local_70[-1].Ptr == 0) {
    local_48.Ptr = 0;
    HVar6 = CoCreateInstance((IID *)&CLSID_PhotoAcquireDeviceSelectionDialog,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_00f28837_55dd_4f37_aaf5_6855a9640467,(LPVOID *)&local_48)
    ;
    if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar6);
    }
    local_80._8_4_ = 0;
    local_80._0_8_ = (_EVENT_DATA_DESCRIPTOR *)0x0;
    param_4 = (_EVENT_DATA_DESCRIPTOR *)local_80;
    pwVar14 = (wchar_t *)0x65;
    iVar11 = (**(code **)(*(longlong *)local_48.Ptr + 0x28))();
    if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar11);
    }
    Base::String::operator=((String *)&local_70,(ushort *)local_80._0_8_);
    UVar12 = local_80._8_4_;
    SysFreeString((BSTR)local_80._0_8_);
    this = &local_48;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)this);
    p_Var10 = local_70;
  }
  else {
    UVar12 = 1;
    p_Var10 = local_70;
  }
  if ((int)p_Var10[-1].Ptr != 0) {
    if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
      McGenEventWrite_EventWriteTransfer
                (this,(PCEVENT_DESCRIPTOR)&EndToEndStart,pwVar14,param_4,&local_48);
    }
    if (UVar12 == 1) {
      param_4 = (_EVENT_DATA_DESCRIPTOR *)(ulonglong)uVar13;
      pwVar14 = (wchar_t *)p_Var10;
      lVar2 = LaunchPhotoAcquire((HWND__ *)pwVar16,(ushort *)local_68,(ushort *)p_Var10,uVar13,
                                 local_60,0);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
    }
    else if (UVar12 == 2) {
      pwVar16 = (wchar_t *)p_Var10;
      lVar2 = AcquisitionUtil::LaunchWiaWizard((ushort *)p_Var10);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
    }
    else if (UVar12 == 5) {
      param_4 = (_EVENT_DATA_DESCRIPTOR *)(ulonglong)uVar13;
      pwVar14 = (wchar_t *)p_Var10;
      lVar2 = LaunchPhotoAcquire((HWND__ *)pwVar16,(ushort *)local_68,(ushort *)p_Var10,uVar13,
                                 local_60,0);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
    }
    else {
      if (UVar12 != 6) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      pwVar14 = L"/AutoPlay %ws";
      pwVar16 = L":ProgramFilesNative:\\Movie Maker";
      param_4 = p_Var10;
      lVar2 = CreateProcessUtil::LaunchProgram
                        ((ushort *)L":ProgramFilesNative:\\Movie Maker",
                         (ushort *)L":ProgramFilesNative:\\Movie Maker\\CaptureWizard.exe",
                         (ushort *)L"/AutoPlay %ws");
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
    }
    if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
      McGenEventWrite_EventWriteTransfer
                (pwVar16,(PCEVENT_DESCRIPTOR)&EndToEndStop,pwVar14,param_4,&local_48);
    }
  }
  ATL::CStringData::Release((CStringData *)((longlong)local_68 + -0x18));
  ATL::CStringData::Release((CStringData *)(local_60 + -0xc));
  ATL::CStringData::Release((CStringData *)&p_Var10[-2].Size);
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&local_74);
  return;
}

// ==========================================================================
// WppControlCallback
// Address: 180025df0   Size: 145 bytes
// ==========================================================================
undefined8 WppControlCallback(int param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_3 = 0;
  if (param_1 == 4) {
    uVar3 = GetTraceLoggerHandle(param_4);
    uVar1 = GetTraceEnableLevel(uVar3);
    uVar2 = GetTraceEnableFlags(uVar3);
  }
  else {
    if (param_1 != 5) {
      return 0x57;
    }
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
  }
  if (((*(byte *)(param_2 + 0x1a) & 2) != 0) && (*(longlong *)(param_2 + 0x10) != 0)) {
    param_2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  return 0;
}

// ==========================================================================
// WppInitUm
// Address: 180025e88   Size: 126 bytes
// ==========================================================================
void WppInitUm(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_18;
  undefined8 local_10;
  
  puVar2 = &WPP_REGISTRATION_GUIDS;
  for (puVar1 = (undefined8 *)WPP_GLOBAL_Control; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    local_18 = *puVar2;
    local_10 = 0;
    puVar2 = puVar2 + 1;
    puVar1[4] = local_18;
    RegisterTraceGuidsW(WppControlCallback,puVar1,local_18,1,&local_18,0,0,puVar1 + 1);
  }
  return;
}

// ==========================================================================
// StringCchCatW
// Address: 180028344   Size: 205 bytes
// Mangled: ?StringCchCatW@@YAJPEAG_KPEBG@Z
// ==========================================================================
/* long __cdecl StringCchCatW(unsigned short * __ptr64,unsigned __int64,unsigned short const *
   __ptr64) */

long __cdecl StringCchCatW(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  longlong lVar3;
  ushort *puVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  longlong lVar9;
  
  if (param_2 - 1 < 0x7fffffff) {
    puVar2 = param_1;
    _Var8 = param_2;
    do {
      if (*puVar2 == 0) break;
      puVar2 = puVar2 + 1;
      _Var8 = _Var8 - 1;
    } while (_Var8 != 0);
    uVar6 = ~-(uint)(_Var8 != 0) & 0x80070057;
    uVar7 = -(ulonglong)(_Var8 != 0) & param_2 - _Var8;
    if (_Var8 != 0) {
      puVar2 = param_1 + uVar7;
      lVar5 = param_2 - uVar7;
      if (lVar5 != 0) {
        lVar3 = (uVar7 - param_2) + 0x7ffffffe + lVar5;
        lVar9 = (longlong)param_3 - (longlong)puVar2;
        do {
          if ((lVar3 == 0) || (uVar1 = *(ushort *)(lVar9 + (longlong)puVar2), uVar1 == 0)) break;
          *puVar2 = uVar1;
          lVar3 = lVar3 + -1;
          puVar2 = puVar2 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      puVar4 = puVar2 + -1;
      if (lVar5 != 0) {
        puVar4 = puVar2;
      }
      uVar6 = ~-(uint)(lVar5 != 0) & 0x8007007a;
      *puVar4 = 0;
    }
  }
  else {
    uVar6 = 0x80070057;
  }
  return uVar6;
}

// ==========================================================================
// IsolationAwareMessageBoxW
// Address: 180028418   Size: 220 bytes
// ==========================================================================
ulonglong IsolationAwareMessageBoxW(HWND param_1,LPCWSTR param_2,LPCWSTR param_3,UINT param_4)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  ULONG_PTR local_10;
  
  local_10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 != 0) {
    uVar1 = MessageBoxW(param_1,param_2,param_3,param_4);
    uVar2 = (ulonglong)uVar1;
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (uVar1 == 0) {
        dwErrCode = GetLastError();
      }
      else {
        dwErrCode = 0;
      }
      DeactivateActCtx(0,local_10);
      if (uVar1 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// IntermediateProgressCB_CreateInstance
// Address: 180028f74   Size: 192 bytes
// Mangled: ?IntermediateProgressCB_CreateInstance@@YAJPEAUIPhotoAcquireProgressCB@@0PEAPEAU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl IntermediateProgressCB_CreateInstance(struct IPhotoAcquireProgressCB *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64,struct IPhotoAcquireProgressCB * __ptr64 *
   __ptr64) */

long __cdecl
IntermediateProgressCB_CreateInstance
          (IPhotoAcquireProgressCB *param_1,IPhotoAcquireProgressCB *param_2,
          IPhotoAcquireProgressCB **param_3)

{
  IntermediateProgressCB *pIVar1;
  long lVar2;
  IntermediateProgressCB *local_res10;
  
  *param_3 = (IPhotoAcquireProgressCB *)0x0;
  if (param_2 == (IPhotoAcquireProgressCB *)0x0) {
    lVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4)
    ;
  }
  else {
    local_res10 = (IntermediateProgressCB *)0x0;
    lVar2 = ATL::CComObject<IntermediateProgressCB>::CreateInstance
                      ((CComObject<class_IntermediateProgressCB> **)&local_res10);
    pIVar1 = local_res10;
    if (-1 < lVar2) {
      lVar2 = IntermediateProgressCB::Initialize(local_res10,param_1,param_2);
      if (lVar2 < 0) {
        if (pIVar1 == (IntermediateProgressCB *)0x0) {
          return lVar2;
        }
      }
      else {
        lVar2 = (*(code *)**(undefined8 **)pIVar1->pad_0x0)
                          (pIVar1,&_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4,param_3);
        if (-1 < lVar2) {
          return lVar2;
        }
      }
      (**(code **)(*(longlong *)pIVar1->pad_0x0 + 200))(pIVar1,1);
    }
  }
  return lVar2;
}

// ==========================================================================
// InvalidCharactersReplacementList_CreateInstance
// Address: 180029968   Size: 133 bytes
// Mangled: ?InvalidCharactersReplacementList_CreateInstance@@YAJPEAPEAUICharacterReplacement@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl InvalidCharactersReplacementList_CreateInstance(struct ICharacterReplacement *
   __ptr64 * __ptr64) */

long __cdecl InvalidCharactersReplacementList_CreateInstance(ICharacterReplacement **param_1)

{
  InvalidCharactersReplacementList *pIVar1;
  long lVar2;
  InvalidCharactersReplacementList *local_res8;
  
  *param_1 = (ICharacterReplacement *)0x0;
  local_res8 = (InvalidCharactersReplacementList *)0x0;
  lVar2 = ATL::CComObject<InvalidCharactersReplacementList>::CreateInstance
                    ((CComObject<class_InvalidCharactersReplacementList> **)&local_res8);
  pIVar1 = local_res8;
  if (-1 < lVar2) {
    lVar2 = InvalidCharactersReplacementList::Initialize(local_res8);
    if (lVar2 < 0) {
      if (pIVar1 != (InvalidCharactersReplacementList *)0x0) {
        (*pIVar1->vftable[1]._o__purecall)(pIVar1,1);
      }
    }
    else {
      lVar2 = (*pIVar1->vftable->_o__purecall)
                        (pIVar1,&_GUID_994d66c3_ed99_14e9_3cf4_c75d18cd8afc,param_1);
    }
  }
  return lVar2;
}

// ==========================================================================
// DirectoryCreated
// Address: 18002a8c8   Size: 198 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined4 DirectoryCreated(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong *local_res8;
  longlong *local_res18 [2];
  
  local_res18[0] = (longlong *)0x0;
  if (param_1 != (undefined8 *)0x0) {
    (**(code **)*param_1)(param_1,&_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4,local_res18);
  }
  if (local_res18[0] == (longlong *)0x0) {
    local_res8 = (longlong *)0x0;
    if (param_1 != (undefined8 *)0x0) {
      (**(code **)*param_1)(param_1,&_GUID_da72a72e_85b3_11bb_59a3_219879e09779,&local_res8);
    }
    if (local_res8 == (longlong *)0x0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
      uVar1 = 0x80004002;
    }
    else {
      uVar1 = (**(code **)(*local_res8 + 0x18))(local_res8,param_2);
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
    }
  }
  else {
    uVar1 = (**(code **)(*local_res18[0] + 0x48))(local_res18[0],param_2);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
  return uVar1;
}

// ==========================================================================
// GetAcquisitionSequence
// Address: 18002ad40   Size: 44 bytes
// ==========================================================================
long GetAcquisitionSequence(void)

{
  long lVar1;
  ushort *in_stack_00000028;
  __uint64 in_stack_00000030;
  
  lVar1 = StringCchCopyW(in_stack_00000028,in_stack_00000030,(ushort *)L"<|*?*|>");
  if (lVar1 == -0x7ff8ff86) {
    lVar1 = -0x7ff8ff32;
  }
  return lVar1;
}

// ==========================================================================
// GetDateAcquired
// Address: 18002ad80   Size: 237 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long GetDateAcquired(undefined8 param_1,ushort *param_2,IUnknown *param_3,longlong *param_4,
                    ushort *param_5,__uint64 param_6)

{
  long lVar1;
  undefined1 auStackY_288 [32];
  __uint64 in_stack_fffffffffffffda0;
  BSTR local_258 [2];
  ushort local_248;
  undefined1 local_246 [526];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_288;
  *param_5 = 0;
  local_248 = 0;
  memset(local_246,0,0x206);
  lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_DateAcquired,param_2,param_3,false,&local_248,
                           in_stack_fffffffffffffda0);
  if (-1 < lVar1) {
    local_258[0] = (BSTR)0x0;
    lVar1 = (**(code **)(*param_4 + 0x28))(param_4,&local_248,local_258);
    if (-1 < lVar1) {
      lVar1 = StringCchCopyW(param_5,param_6,(ushort *)local_258[0]);
      if (lVar1 == -0x7ff8ff86) {
        lVar1 = -0x7ff8ff32;
      }
    }
    SysFreeString(local_258[0]);
  }
  return lVar1;
}

// ==========================================================================
// GetDateTaken
// Address: 18002ae74   Size: 329 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int GetDateTaken(undefined8 param_1,ushort *param_2,IUnknown *param_3,bool param_4,longlong *param_5
                ,ushort *param_6,__uint64 param_7)

{
  long lVar1;
  int iVar2;
  undefined1 auStackY_288 [32];
  __uint64 in_stack_fffffffffffffda0;
  BSTR local_258 [2];
  ushort local_248;
  undefined1 local_246 [526];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_288;
  *param_6 = 0;
  local_248 = 0;
  memset(local_246,0,0x206);
  lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_PhotoAcquire_DateTakenOverride,param_2,param_3,
                           param_4,&local_248,in_stack_fffffffffffffda0);
  if (((lVar1 < 0) &&
      (lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_Photo_DateTaken,param_2,param_3,param_4,
                                &local_248,in_stack_fffffffffffffda0), lVar1 < 0)) &&
     (lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_PhotoAcquire_DateCreated,param_2,param_3,
                               param_4,&local_248,in_stack_fffffffffffffda0), lVar1 < 0)) {
    return lVar1;
  }
  local_258[0] = (BSTR)0x0;
  iVar2 = (**(code **)(*param_5 + 0x28))(param_5,&local_248,local_258);
  if ((-1 < iVar2) &&
     (iVar2 = StringCchCopyW(param_6,param_7,(ushort *)local_258[0]), iVar2 == -0x7ff8ff86)) {
    iVar2 = -0x7ff8ff32;
  }
  SysFreeString(local_258[0]);
  return iVar2;
}

// ==========================================================================
// GetDateTakenNoTime
// Address: 18002afd0   Size: 42 bytes
// ==========================================================================
void GetDateTakenNoTime(undefined8 param_1,ushort *param_2,IUnknown *param_3,longlong *param_4,
                       ushort *param_5,__uint64 param_6)

{
  GetDateTaken(param_1,param_2,param_3,false,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// GetDateTakenRange
// Address: 18002b010   Size: 424 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

long GetDateTakenRange(undefined8 param_1,ushort *param_2,IUnknown *param_3,longlong *param_4,
                      ushort *param_5,__uint64 param_6)

{
  long lVar1;
  undefined1 auStackY_6b8 [32];
  __uint64 in_stack_fffffffffffff970;
  BSTR local_688 [2];
  ushort local_678;
  undefined1 local_676 [526];
  ushort local_468;
  undefined1 local_466 [526];
  ushort local_258;
  undefined1 local_256 [526];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_6b8;
  *param_5 = 0;
  local_468 = 0;
  memset(local_466,0,0x206);
  lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_PhotoAcquire_DateTakenOldest,param_2,param_3,
                           false,&local_468,in_stack_fffffffffffff970);
  if (-1 < lVar1) {
    local_678 = 0;
    memset(local_676,0,0x206);
    lVar1 = GetFormattedDate((_tagpropertykey *)&PKEY_PhotoAcquire_DateTakenNewest,param_2,param_3,
                             false,&local_678,in_stack_fffffffffffff970);
    if (-1 < lVar1) {
      local_258 = 0;
      memset(local_256,0,0x206);
      lVar1 = StringCchPrintfW(&local_258,0x104,(ushort *)L"%ws - %ws",&local_468);
      if (lVar1 == -0x7ff8ff86) {
        lVar1 = -0x7ff8ff32;
      }
      else if (-1 < lVar1) {
        local_688[0] = (BSTR)0x0;
        lVar1 = (**(code **)(*param_4 + 0x28))(param_4,&local_258,local_688);
        if ((-1 < lVar1) &&
           (lVar1 = StringCchCopyW(param_5,param_6,(ushort *)local_688[0]), lVar1 == -0x7ff8ff86)) {
          lVar1 = -0x7ff8ff32;
        }
        SysFreeString(local_688[0]);
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// GetDateTimeTaken
// Address: 18002b1c0   Size: 42 bytes
// ==========================================================================
void GetDateTimeTaken(undefined8 param_1,ushort *param_2,IUnknown *param_3,longlong *param_4,
                     ushort *param_5,__uint64 param_6)

{
  GetDateTaken(param_1,param_2,param_3,true,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// GetEnvironmentVariableW
// Address: 18002b200   Size: 343 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

DWORD __stdcall GetEnvironmentVariableW(LPCWSTR lpName,LPWSTR lpBuffer,DWORD nSize)

{
  DWORD nSize_00;
  DWORD DVar1;
  int iVar2;
  LPWSTR lpBuffer_00;
  longlong *in_R9;
  ushort *in_stack_00000028;
  __uint64 in_stack_00000030;
  
  DVar1 = 0;
  nSize_00 = GetEnvironmentVariableW(lpBuffer,(LPWSTR)0x0,0);
  if (nSize_00 != 0) {
    lpBuffer_00 = LocalAlloc(0x40,(ulonglong)nSize_00 * 2);
    if (lpBuffer_00 == (LPWSTR)0x0) {
      DVar1 = AcquisitionHelpers::GetKnownLastError();
    }
    else {
      DVar1 = GetEnvironmentVariableW(lpBuffer,lpBuffer_00,nSize_00);
      if ((DVar1 == 0) || (nSize_00 <= DVar1)) {
        DVar1 = AcquisitionHelpers::GetKnownLastError();
      }
      else {
        iVar2 = StrCmpICW(lpName,L"EnvironmentVariable");
        if (iVar2 == 0) {
          DVar1 = (**(code **)(*in_R9 + 0x28))();
          if ((-1 < (int)DVar1) &&
             (DVar1 = StringCchCopyW(in_stack_00000028,in_stack_00000030,(ushort *)0x0),
             DVar1 == 0x8007007a)) {
            DVar1 = 0x800700ce;
          }
          SysFreeString((BSTR)0x0);
        }
        else {
          DVar1 = StringCchCopyW(in_stack_00000028,in_stack_00000030,(ushort *)lpBuffer_00);
          if (DVar1 == 0x8007007a) {
            DVar1 = 0x800700ce;
          }
        }
      }
      LocalFree(lpBuffer_00);
    }
  }
  return DVar1;
}

// ==========================================================================
// GetFormattedDate
// Address: 18002b360   Size: 436 bytes
// Mangled: ?GetFormattedDate@@YAJAEBU_tagpropertykey@@PEBGPEAUIUnknown@@_NPEAG_K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl GetFormattedDate(struct _tagpropertykey const & __ptr64,unsigned short const *
   __ptr64,struct IUnknown * __ptr64,bool,unsigned short * __ptr64,unsigned __int64) */

long __cdecl
GetFormattedDate(_tagpropertykey *param_1,ushort *param_2,IUnknown *param_3,bool param_4,
                ushort *param_5,__uint64 param_6)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  wchar_t *lpFormat;
  undefined1 auStackY_a8 [32];
  _FILETIME local_78;
  __uint64 local_70;
  undefined8 local_68;
  _FILETIME _Stack_60;
  undefined8 local_58;
  _SYSTEMTIME local_50;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_a8;
  *param_5 = 0;
  local_68 = 0;
  _Stack_60.dwLowDateTime = 0;
  _Stack_60.dwHighDateTime = 0;
  local_58 = 0;
  local_50.wYear = 0;
  local_50.wMonth = 0;
  local_50.wDayOfWeek = 0;
  local_50.wDay = 0;
  local_50.wHour = 0;
  local_50.wMinute = 0;
  local_50.wSecond = 0;
  local_50.wMilliseconds = 0;
  local_40 = 0;
  iVar1 = GetSimplePropertyBagProperty(param_3,param_1,&local_50);
  if (-1 < iVar1) {
    iVar1 = PropVariantChangeType(&local_68,&local_50,0,0x40);
  }
  PropVariantClear((PROPVARIANT *)&local_50);
  if (-1 < iVar1) {
    local_78.dwLowDateTime = 0;
    local_78.dwHighDateTime = 0;
    iVar1 = AcquisitionHelpers::FileTimeToTzSpecificLocalFileTime(&_Stack_60,&local_78);
    if (-1 < iVar1) {
      local_50.wYear = 0;
      local_50.wMonth = 0;
      local_50.wDayOfWeek = 0;
      local_50.wDay = 0;
      local_50.wHour = 0;
      local_50.wMinute = 0;
      local_50.wSecond = 0;
      local_50.wMilliseconds = 0;
      BVar2 = FileTimeToSystemTime(&local_78,&local_50);
      if (BVar2 != 0) {
        lpFormat = L"yyyy-MM-dd";
        if ((param_2 != (ushort *)0x0) && (*param_2 != 0)) {
          lpFormat = (wchar_t *)param_2;
        }
        iVar3 = GetDateFormatW(0x400,0,&local_50,lpFormat,(LPWSTR)param_5,0x104);
        if (iVar3 != 0) {
          if (param_4) {
            local_70 = 0;
            iVar1 = StringCchLengthW(param_5,0x7fffffff,&local_70);
            if ((-1 < iVar1) &&
               (iVar1 = StringCchPrintfW(param_5 + local_70,0x104 - local_70,
                                         (ushort *)L" %02d.%02d.%02d",(ulonglong)local_50.wHour),
               iVar1 == -0x7ff8ff86)) {
              iVar1 = -0x7ff8ff32;
            }
          }
          goto LAB_18002b4df;
        }
      }
      iVar1 = AcquisitionHelpers::GetKnownLastError();
    }
  }
LAB_18002b4df:
  PropVariantClear((PROPVARIANT *)&local_68);
  return iVar1;
}

// ==========================================================================
// GetGroupTag
// Address: 18002b520   Size: 149 bytes
// ==========================================================================
int GetGroupTag(undefined8 param_1,undefined8 param_2,IUnknown *param_3,undefined8 param_4,
               ushort *param_5,__uint64 param_6)

{
  long lVar1;
  wchar_t *pwVar2;
  short local_28 [4];
  wchar_t *pwStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pwStack_20 = (wchar_t *)0x0;
  local_18 = 0;
  lVar1 = GetSimplePropertyBagProperty(param_3,&PKEY_PhotoAcquire_GroupTag,local_28);
  if (lVar1 < 0) {
    if (lVar1 != -0x7ff8fb70) goto LAB_18002b59c;
    pwVar2 = L"";
  }
  else {
    if ((local_28[0] != 0x1f) && (local_28[0] != 8)) {
      lVar1 = -0x7fff0001;
      goto LAB_18002b59c;
    }
    pwVar2 = pwStack_20;
  }
  lVar1 = StringCchCopyW(param_5,param_6,(ushort *)pwVar2);
  if (lVar1 == -0x7ff8ff86) {
    lVar1 = -0x7ff8ff32;
  }
LAB_18002b59c:
  PropVariantClear((PROPVARIANT *)local_28);
  return lVar1;
}

// ==========================================================================
// GetInformationFromSource
// Address: 18002b5c0   Size: 731 bytes
// ==========================================================================
int GetInformationFromSource
              (LPCWSTR param_1,undefined8 param_2,IUnknown *param_3,undefined8 param_4,
              LPCWSTR param_5,__uint64 param_6)

{
  LPCWSTR pWVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  ushort uVar7;
  __uint64 local_58;
  short local_50 [4];
  LPWSTR pWStack_48;
  undefined8 local_40;
  short local_38 [4];
  ushort *puStack_30;
  undefined8 local_28;
  
  pWVar1 = param_5;
  *param_5 = L'\0';
  iVar2 = StrCmpICW(param_1,L"OriginalExtension");
  if (((iVar2 != 0) && (iVar2 = StrCmpICW(param_1,L"OriginalFilename"), iVar2 != 0)) &&
     (iVar2 = StrCmpICW(param_1,L"OriginalSequence"), iVar2 != 0)) {
    return -0x7fffbffb;
  }
  param_5 = (LPCWSTR)0x0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  puStack_30 = (ushort *)0x0;
  local_28 = 0;
  iVar2 = GetSimplePropertyBagProperty(param_3,&PKEY_PhotoAcquire_OriginalFilename,local_38);
  if ((iVar2 < 0) || ((local_38[0] != 0x1f && (local_38[0] != 8)))) {
    iVar2 = GetSimplePropertyBagItemName(param_3,&param_5);
  }
  else {
    iVar2 = AcquisitionHelpers::SysAllocString(puStack_30,(ushort **)&param_5);
  }
  if (iVar2 < 0) goto LAB_18002b855;
  iVar3 = StrCmpICW(param_1,L"OriginalExtension");
  if (iVar3 == 0) {
    pWVar5 = PathFindExtensionW(param_5);
    if (pWVar5 == (LPWSTR)0x0) {
LAB_18002b850:
      iVar2 = -0x7fffbffb;
      goto LAB_18002b855;
    }
    pWVar6 = pWVar5 + 1;
    if (*pWVar5 != L'.') {
      pWVar6 = pWVar5;
    }
  }
  else {
    iVar3 = StrCmpICW(param_1,L"OriginalSequence");
    if (iVar3 == 0) {
      local_50[0] = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      pWStack_48 = (LPWSTR)0x0;
      local_40 = 0;
      iVar3 = GetSimplePropertyBagProperty(param_3,&PKEY_PhotoAcquire_CameraSequenceNumber,local_50)
      ;
      if (iVar3 < 0) {
        pWVar6 = PathFindFileNameW(param_5);
        if (pWVar6 == (LPWSTR)0x0) {
          iVar2 = -0x7fffbffb;
        }
        else {
          PathRemoveExtensionW(pWVar6);
          local_58 = 0;
          uVar7 = 9;
          lVar4 = StringCchLengthW((ushort *)pWVar6,9,&local_58);
          if (((-1 < lVar4) && (local_58 == 8)) &&
             ((pWVar5 = pWVar6 + 4, (ushort)(*pWVar5 + L'￐') <= uVar7 &&
              ((((ushort)(pWVar6[5] + L'￐') <= uVar7 && ((ushort)(pWVar6[6] + L'￐') <= uVar7))
               && ((ushort)(pWVar6[7] + L'￐') <= uVar7)))))) goto LAB_18002b7d4;
        }
      }
      else if ((local_50[0] == 0x1f) || (local_50[0] == 8)) {
        pWVar5 = pWStack_48;
LAB_18002b7d4:
        iVar2 = StringCchCopyW((ushort *)pWVar1,param_6,(ushort *)pWVar5);
        if (iVar2 == -0x7ff8ff86) {
          iVar2 = -0x7ff8ff32;
        }
      }
      PropVariantClear((PROPVARIANT *)local_50);
      goto LAB_18002b855;
    }
    pWVar6 = PathFindFileNameW(param_5);
    if (pWVar6 == (LPWSTR)0x0) goto LAB_18002b850;
    PathRemoveExtensionW(pWVar6);
  }
  iVar2 = StringCchCopyW((ushort *)pWVar1,param_6,(ushort *)pWVar6);
  if (iVar2 == -0x7ff8ff86) {
    iVar2 = -0x7ff8ff32;
  }
LAB_18002b855:
  if (param_5 != (LPCWSTR)0x0) {
    SysFreeString(param_5);
  }
  PropVariantClear((PROPVARIANT *)local_38);
  return iVar2;
}

// ==========================================================================
// GetMetadata
// Address: 18002b8b0   Size: 294 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT GetMetadata(LPCWSTR param_1,LPCWSTR param_2,IUnknown *param_3,longlong *param_4,
                   ushort *param_5,__uint64 param_6)

{
  HRESULT HVar1;
  int iVar2;
  undefined1 auStack_288 [32];
  BSTR local_268 [2];
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_288;
  *param_5 = 0;
  memset(local_258,0,0x208);
  HVar1 = GetPropertyAsStringFromName(param_2,param_3,local_258);
  if (-1 < HVar1) {
    iVar2 = StrCmpICW(param_1,L"MetadataPath");
    if (iVar2 == 0) {
      HVar1 = StringCchCopyW(param_5,param_6,local_258);
      if (HVar1 == -0x7ff8ff86) {
        HVar1 = -0x7ff8ff32;
      }
    }
    else {
      local_268[0] = (BSTR)0x0;
      HVar1 = (**(code **)(*param_4 + 0x28))(param_4,local_258,local_268);
      if ((-1 < HVar1) &&
         (HVar1 = StringCchCopyW(param_5,param_6,(ushort *)local_268[0]), HVar1 == -0x7ff8ff86)) {
        HVar1 = -0x7ff8ff32;
      }
      SysFreeString(local_268[0]);
    }
  }
  return HVar1;
}

// ==========================================================================
// GetPropertyAsStringFromName
// Address: 18002b9e0   Size: 481 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HRESULT GetPropertyAsStringFromName(LPCWSTR param_1,IUnknown *param_2,ushort *param_3)

{
  HRESULT HVar1;
  DWORD DVar2;
  int iVar3;
  LPWSTR pWVar4;
  undefined1 auStack_a8 [32];
  LPWSTR local_88;
  PWSTR local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  ushort *puStack_58;
  undefined8 local_50;
  PROPERTYKEY local_48;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_a8;
  *param_3 = 0;
  local_48.fmtid.Data1 = 0;
  local_48.fmtid.Data2 = 0;
  local_48.fmtid.Data3 = 0;
  local_48.fmtid.Data4[0] = '\0';
  local_48.fmtid.Data4[1] = '\0';
  local_48.fmtid.Data4[2] = '\0';
  local_48.fmtid.Data4[3] = '\0';
  local_48.fmtid.Data4[4] = '\0';
  local_48.fmtid.Data4[5] = '\0';
  local_48.fmtid.Data4[6] = '\0';
  local_48.fmtid.Data4[7] = '\0';
  local_48.pid = 0;
  local_88 = (LPCWSTR)0x0;
  HVar1 = SHStrDupW(param_1,&local_88);
  if ((HVar1 < 0) || (pWVar4 = StrStrW(local_88,L","), pWVar4 == (LPWSTR)0x0)) {
LAB_18002ba8c:
    HVar1 = PSGetPropertyKeyFromName(param_1,&local_48);
    if (HVar1 < 0) goto LAB_18002bb95;
  }
  else {
    *pWVar4 = L'\0';
    DVar2 = _o_wcstoul(pWVar4 + 1,0,10);
    local_48.pid = DVar2;
    if ((DVar2 == 0) || (HVar1 = CLSIDFromString(local_88,&local_48.fmtid), HVar1 < 0))
    goto LAB_18002ba8c;
    HVar1 = 0;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  iVar3 = GetSimplePropertyBagProperty(param_2,&local_48,&local_78);
  if (-1 < iVar3) {
    local_80 = (PWSTR)0x0;
    HVar1 = PSFormatForDisplayAlloc(&local_48,(PROPVARIANT *)&local_78,PDFF_DEFAULT,&local_80);
    if (HVar1 < 0) {
      local_60 = 0;
      puStack_58 = (ushort *)0x0;
      local_50 = 0;
      HVar1 = PropVariantChangeType(&local_60,&local_78,0,0x1f);
      if ((-1 < HVar1) && (HVar1 = StringCchCopyW(param_3,0x104,puStack_58), HVar1 == -0x7ff8ff86))
      {
        HVar1 = -0x7ff8ff32;
      }
      PropVariantClear((PROPVARIANT *)&local_60);
    }
    else {
      HVar1 = StringCchCopyW(param_3,0x104,(ushort *)local_80);
      if (HVar1 == -0x7ff8ff86) {
        HVar1 = -0x7ff8ff32;
      }
    }
    CoTaskMemFree(local_80);
  }
  PropVariantClear((PROPVARIANT *)&local_78);
LAB_18002bb95:
  CoTaskMemFree(local_88);
  return HVar1;
}

// ==========================================================================
// GetRelativePathname
// Address: 18002bbd0   Size: 126 bytes
// ==========================================================================
int GetRelativePathname(undefined8 param_1,undefined8 param_2,IUnknown *param_3,undefined8 param_4,
                       ushort *param_5,__uint64 param_6)

{
  int iVar1;
  short local_28 [4];
  ushort *puStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  puStack_20 = (ushort *)0x0;
  local_18 = 0;
  iVar1 = GetSimplePropertyBagProperty(param_3,&PKEY_PhotoAcquire_RelativePathname,local_28);
  if (-1 < iVar1) {
    if (local_28[0] == 0x1f) {
      iVar1 = StringCchCopyW(param_5,param_6,puStack_20);
      if (iVar1 == -0x7ff8ff86) {
        iVar1 = -0x7ff8ff32;
      }
    }
    else {
      iVar1 = -0x7fff0001;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

// ==========================================================================
// GetSimplePropertyBagItemName
// Address: 18002bc80   Size: 150 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined4 GetSimplePropertyBagItemName(IUnknown *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong *local_res18;
  longlong *local_res20;
  
  ATL::
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>::
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
            ((CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
              *)&local_res20,param_1);
  if (local_res20 == (longlong *)0x0) {
    ATL::
    CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
    ::
    CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
              ((CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
                *)&local_res18,param_1);
    if (local_res18 == (longlong *)0x0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      uVar1 = 0x80004002;
    }
    else {
      uVar1 = (**(code **)(*local_res18 + 0x18))(local_res18,param_2);
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
    }
  }
  else {
    uVar1 = (**(code **)(*local_res20 + 0x18))(local_res20,param_2);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  return uVar1;
}

// ==========================================================================
// GetSimplePropertyBagProperty
// Address: 18002bd20   Size: 169 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined4 GetSimplePropertyBagProperty(IUnknown *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong *local_res20;
  longlong *local_18 [2];
  
  ATL::
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>::
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
            ((CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
              *)local_18,param_1);
  if (local_18[0] == (longlong *)0x0) {
    ATL::
    CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
    ::
    CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
              ((CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
                *)&local_res20,param_1);
    if (local_res20 == (longlong *)0x0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
      uVar1 = 0x80004002;
    }
    else {
      uVar1 = (**(code **)(*local_res20 + 0x20))(local_res20,param_2,param_3);
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
    }
  }
  else {
    uVar1 = (**(code **)(*local_18[0] + 0x28))(local_18[0],param_2,param_3);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_18);
  return uVar1;
}

// ==========================================================================
// GetSpecialFolder
// Address: 18002bdd0   Size: 223 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long GetSpecialFolder(LPCWSTR param_1)

{
  int iVar1;
  BOOL BVar2;
  long lVar3;
  uint uVar4;
  ushort *in_stack_00000028;
  __uint64 in_stack_00000030;
  undefined1 auStack_258 [32];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_258;
  uVar4 = 0;
  while( true ) {
    if (6 < uVar4) {
      return -0x7ff8fffe;
    }
    iVar1 = StrCmpICW(param_1,(LPCWSTR)(&PTR_u_MyDocumentsFold_1800cdf18)[(ulonglong)uVar4 * 2]);
    if ((iVar1 == 0) &&
       (BVar2 = SHGetSpecialFolderPathW
                          ((HWND)0x0,local_238,*(int *)(&kaSpecialFolders + (ulonglong)uVar4 * 2),1)
       , BVar2 != 0)) break;
    uVar4 = uVar4 + 1;
  }
  lVar3 = StringCchCopyW(in_stack_00000028,in_stack_00000030,(ushort *)local_238);
  if (lVar3 == -0x7ff8ff86) {
    return -0x7ff8ff32;
  }
  return lVar3;
}

// ==========================================================================
// PathnameFromTemplate_CreateInstance
// Address: 18002c798   Size: 116 bytes
// Mangled: ?PathnameFromTemplate_CreateInstance@@YAJPEAPEAUIPathnameFromTemplate@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl PathnameFromTemplate_CreateInstance(struct IPathnameFromTemplate * __ptr64 *
   __ptr64) */

long __cdecl PathnameFromTemplate_CreateInstance(IPathnameFromTemplate **param_1)

{
  CComObject<class_PathnameFromTemplate> *pCVar1;
  long lVar2;
  CComObject<class_PathnameFromTemplate> *local_res8;
  
  *param_1 = (IPathnameFromTemplate *)0x0;
  local_res8 = (CComObject<class_PathnameFromTemplate> *)0x0;
  lVar2 = ATL::CComObject<PathnameFromTemplate>::CreateInstance(&local_res8);
  pCVar1 = local_res8;
  if (-1 < lVar2) {
    lVar2 = (*(code *)**(undefined8 **)local_res8)
                      (local_res8,&_GUID_1f110ed3_e2c4_e42e_5950_cca8caf75e18,param_1);
    if (lVar2 < 0) {
      (**(code **)(*(longlong *)pCVar1 + 0x38))(pCVar1,1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SanitizePath
// Address: 18002cb3c   Size: 733 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long SanitizePath(LPWSTR param_1,uint param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  DWORD DVar5;
  BOOL BVar6;
  int iVar7;
  long lVar8;
  LPWSTR pszPath;
  LPWSTR pWVar9;
  WCHAR *pWVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  WCHAR *pWVar13;
  longlong lVar14;
  undefined1 auStack_298 [32];
  LPCWSTR local_278;
  ushort *local_270 [3];
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_298;
  bVar3 = false;
  Base::String::String((String *)&local_278,(ushort *)param_1);
  DVar5 = GetFullPathNameW(local_278,param_2,param_1,(LPWSTR *)0x0);
  if (DVar5 == 0) {
    Base::ThrowLastError();
  }
  Base::String::operator=((String *)&local_278,(ushort *)param_1);
  if ((int)(*(int *)(local_278 + -6) - 0x104U | 1U - *(int *)(local_278 + -4)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)&local_278,0x104);
  }
  BVar6 = PathStripToRootW(local_278);
  if (BVar6 != 0) {
    iVar7 = ocslen((ushort *)local_278);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)&local_278,iVar7);
  }
  pszPath = PathSkipRootW(param_1);
  do {
    pWVar9 = PathFindNextComponentW(pszPath);
    if (pWVar9 == (LPWSTR)0x0) {
      uVar12 = 0xffffffffffffffff;
      do {
        uVar12 = uVar12 + 1;
      } while (pszPath[uVar12] != L'\0');
    }
    else {
      uVar12 = (longlong)pWVar9 - (longlong)pszPath >> 1;
    }
    if (0x7ffffffe < uVar12) {
      local_258[0] = L'\0';
      lVar8 = -0x7ff8ffa9;
LAB_18002ccab:
      ATL::CStringData::Release((CStringData *)(local_278 + -0xc));
      return lVar8;
    }
    lVar14 = 0x104;
    pWVar13 = local_258;
    do {
      if ((lVar14 + -0x104 + uVar12 == 0) ||
         (WVar1 = *(WCHAR *)(((longlong)pszPath - (longlong)local_258) + (longlong)pWVar13),
         WVar1 == L'\0')) break;
      *pWVar13 = WVar1;
      pWVar13 = pWVar13 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    pWVar10 = pWVar13 + -1;
    if (lVar14 != 0) {
      pWVar10 = pWVar13;
    }
    *pWVar10 = L'\0';
    if (lVar14 == 0) {
      lVar8 = -0x7ff8ff32;
      goto LAB_18002ccab;
    }
    if (0x207 < uVar12 * 2) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_258[uVar12] = L'\0';
    PathRemoveBackslashW(local_258);
    Base::String::String((String *)local_270,(ushort *)local_258);
    uVar11 = ScrubWin32ReservedNamesFromFilespec((String *)local_270);
    if (((char)uVar11 != '\0') || (bVar4 = false, bVar3)) {
      bVar4 = true;
    }
    uVar2 = *(undefined4 *)(local_278 + -8);
    iVar7 = *(int *)(local_270[0] + -8);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Trim((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )local_270);
    if ((iVar7 != *(int *)(local_270[0] + -8)) || (bVar4)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    Base::Path::Append((Path *)&local_278,local_270[0]);
    if ((int)param_2 <= *(int *)(local_278 + -8)) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar2;
      }
      ATL::CStringData::Release((CStringData *)(local_270[0] + -0xc));
      ATL::CStringData::Release((CStringData *)(local_278 + -0xc));
      return -0x7ff8ffa9;
    }
    ATL::CStringData::Release((CStringData *)(local_270[0] + -0xc));
  } while ((pWVar9 != (LPWSTR)0x0) && (pszPath = pWVar9, *pWVar9 != L'\0'));
  if (bVar3) {
    lVar8 = StringCchCopyW((ushort *)param_1,(ulonglong)param_2,(ushort *)local_278);
    if (lVar8 == -0x7ff8ff86) {
      lVar8 = -0x7ff8ff32;
    }
    else if (-1 < lVar8) goto LAB_18002cdde;
    ATL::CStringData::Release((CStringData *)(local_278 + -0xc));
  }
  else {
LAB_18002cdde:
    ATL::CStringData::Release((CStringData *)(local_278 + -0xc));
    lVar8 = 0;
  }
  return lVar8;
}

// ==========================================================================
// ScrubWin32ReservedNamesFromFilespec
// Address: 18002ce28   Size: 363 bytes
// ==========================================================================
undefined8 ScrubWin32ReservedNamesFromFilespec(String *param_1)

{
  ushort uVar1;
  int iVar2;
  LPWSTR pWVar3;
  String *extraout_RAX;
  ulonglong extraout_RAX_00;
  String *pSVar4;
  int iVar5;
  LPWSTR pszPath;
  uint uVar6;
  undefined **ppuVar7;
  LPWSTR local_res8;
  longlong local_res10;
  
  iVar5 = 0;
  do {
    if (*(int *)(*(longlong *)param_1 + -0x10) <= iVar5) {
      pSVar4 = Base::String::operator=(param_1,(ushort *)L"_");
LAB_18002cf80:
      return CONCAT71((int7)((ulonglong)pSVar4 >> 8),1);
    }
    uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)param_1,iVar5);
    iVar2 = _o_iswspace(uVar1);
    if (iVar2 == 0) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&local_res8,
                 (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1);
      pszPath = local_res8;
      if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
        ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)&local_res8,0x104);
        pszPath = local_res8;
      }
      PathRemoveExtensionW(pszPath);
      iVar5 = ocslen((ushort *)pszPath);
      ATL::CSimpleStringT<unsigned_short,0>::SetLength
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,iVar5);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&local_res10,
                 (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&local_res8);
      uVar6 = 0;
      ppuVar7 = &PTR_u_CON_1800a6780;
      while( true ) {
        if (0x15 < uVar6) {
          ATL::CStringData::Release((CStringData *)(local_res10 + -0x18));
          ATL::CStringData::Release((CStringData *)(pszPath + -0xc));
          return extraout_RAX_00 & 0xffffffffffffff00;
        }
        iVar5 = _o__wcsicmp(pszPath,*ppuVar7);
        if (iVar5 == 0) break;
        uVar6 = uVar6 + 1;
        ppuVar7 = ppuVar7 + 1;
      }
      ATL::CSimpleStringT<unsigned_short,0>::Append
                ((CSimpleStringT<unsigned_short,0> *)&local_res10,(ushort *)L"_");
      pWVar3 = PathFindExtensionW(*(LPCWSTR *)param_1);
      if (*pWVar3 != L'\0') {
        ATL::CSimpleStringT<unsigned_short,0>::Append
                  ((CSimpleStringT<unsigned_short,0> *)&local_res10,(ushort *)pWVar3);
      }
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)param_1,
                 (CSimpleStringT<unsigned_short,0> *)&local_res10);
      ATL::CStringData::Release((CStringData *)(local_res10 + -0x18));
      ATL::CStringData::Release((CStringData *)(pszPath + -0xc));
      pSVar4 = extraout_RAX;
      goto LAB_18002cf80;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

// ==========================================================================
// StringCchCatCharW
// Address: 18002cfb4   Size: 45 bytes
// ==========================================================================
long StringCchCatCharW(ushort *param_1,__uint64 param_2,ushort param_3)

{
  long lVar1;
  ushort local_res18 [8];
  
  local_res18[1] = 0;
  local_res18[0] = param_3;
  lVar1 = StringCchCatW(param_1,param_2,local_res18);
  if (lVar1 == -0x7ff8ff86) {
    lVar1 = -0x7ff8ff32;
  }
  return lVar1;
}

// ==========================================================================
// StringCchPrintfW
// Address: 18002cfe8   Size: 107 bytes
// Mangled: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
// ==========================================================================
/* long __cdecl StringCchPrintfW(unsigned short * __ptr64,unsigned __int64,unsigned short const *
   __ptr64,...) */

long __cdecl StringCchPrintfW(ushort *param_1,__uint64 param_2,ushort *param_3,...)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    local_res20 = in_R9;
    iVar1 = _vsnwprintf((wchar_t *)param_1,_Count,(wchar_t *)param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// SubStringMatches
// Address: 18002d05c   Size: 120 bytes
// ==========================================================================
undefined4 SubStringMatches(LPCWSTR param_1,LPCWSTR param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  __uint64 local_res18;
  __uint64 local_res20;
  
  uVar3 = 0;
  local_res20 = 0;
  lVar1 = StringCchLengthW((ushort *)param_1,0x7fffffff,&local_res20);
  if (-1 < lVar1) {
    local_res18 = 0;
    lVar1 = StringCchLengthW((ushort *)param_2,0x7fffffff,&local_res18);
    if ((-1 < lVar1) && (local_res18 <= local_res20)) {
      iVar2 = StrCmpNIW(param_1,param_2,(int)local_res18);
      uVar3 = 0;
      if (iVar2 == 0) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog_DoModal
// Address: 18002d9a4   Size: 126 bytes
// Mangled: ?PhotoAcquireMessageBoxDialog_DoModal@@YAJPEAUHWND__@@PEBG1PEAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* long __cdecl PhotoAcquireMessageBoxDialog_DoModal(struct HWND__ * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,enum tagERROR_ADVISE_RESULT * __ptr64) */

long __cdecl
PhotoAcquireMessageBoxDialog_DoModal
          (HWND__ *param_1,ushort *param_2,ushort *param_3,tagERROR_ADVISE_RESULT *param_4)

{
  uint uVar1;
  __int64 _Var2;
  undefined1 local_a8 [160];
  
  *param_4 = 6;
  PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog
            ((PhotoAcquireMessageBoxDialog *)local_a8,param_2,param_3);
  _Var2 = ATL::CDialogImpl<PhotoAcquireMessageBoxDialog,ATL::CWindow>::DoModal
                    ((CDialogImpl<PhotoAcquireMessageBoxDialog,ATL::CWindow> *)(local_a8 + 0x40),
                     param_1,(__int64)param_3);
  if (0 < _Var2) {
    *param_4 = (tagERROR_ADVISE_RESULT)_Var2;
    PhotoAcquireMessageBoxDialog::~PhotoAcquireMessageBoxDialog
              ((PhotoAcquireMessageBoxDialog *)local_a8);
    return 0;
  }
  uVar1 = AcquisitionHelpers::GetKnownLastError();
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(uVar1);
}

// ==========================================================================
// SqmLogCallingProcessName
// Address: 18002e764   Size: 190 bytes
// Mangled: ?SqmLogCallingProcessName@@YAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl SqmLogCallingProcessName(void) */

void __cdecl SqmLogCallingProcessName(void)

{
  DWORD DVar1;
  BOOL BVar2;
  LPWSTR pWVar3;
  undefined1 auStack_138 [32];
  WCHAR local_118 [2];
  undefined1 local_114 [252];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_138;
  local_118[0] = L'\0';
  local_118[1] = L'\0';
  memset(local_114,0,0xfc);
  DVar1 = GetModuleFileNameW((HMODULE)0x0,local_118,0x40);
  if (DVar1 != 0) {
    pWVar3 = PathFindFileNameW(local_118);
    pWVar3 = CharUpperW(pWVar3);
    if (pWVar3 != (LPWSTR)0x0) {
      BVar2 = PathMatchSpecW(pWVar3,L"*.EXE");
      if (BVar2 != 0) {
        Sqm::AddToStream(0x14c9,(ushort *)pWVar3);
      }
    }
  }
  return;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink_CreateInstance
// Address: 18002f834   Size: 144 bytes
// Mangled: ?CPhotoAcqWebBrowserEventSink_CreateInstance@@YAJPEAUIWebBrowser2@@PEAPEAUIDispatch@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CPhotoAcqWebBrowserEventSink_CreateInstance(struct IWebBrowser2 * __ptr64,struct
   IDispatch * __ptr64 * __ptr64) */

long __cdecl CPhotoAcqWebBrowserEventSink_CreateInstance(IWebBrowser2 *param_1,IDispatch **param_2)

{
  IDispatch *pIVar1;
  long lVar2;
  
  lVar2 = -0x7ff8fff2;
  *param_2 = (IDispatch *)0x0;
  pIVar1 = BasePrivate::New(0x18,true);
  if (pIVar1 != (IDispatch *)0x0) {
    pIVar1->lpVtbl = (IDispatchVtbl *)&CPhotoAcqWebBrowserEventSink::_vftable_;
    *(undefined4 *)&pIVar1[1].lpVtbl = 1;
    pIVar1[2].lpVtbl = (IDispatchVtbl *)param_1;
    if (param_1 != (IWebBrowser2 *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    if (pIVar1 != (IDispatch *)0x0) {
      *param_2 = pIVar1;
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// GetPartialPercentComplete
// Address: 1800316f0   Size: 55 bytes
// ==========================================================================
int GetPartialPercentComplete(ulonglong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = *(int *)(&DAT_1800b0cd8 + (param_3 & 0xffffffff) * 8);
  if ((param_2 != 0) &&
     (uVar1 = ((ulonglong)(uint)(*(int *)(&DAT_1800b0cdc + (param_3 & 0xffffffff) * 8) - iVar2) *
              param_2) / param_1, uVar1 < 0x100000000)) {
    iVar2 = iVar2 + (int)uVar1;
  }
  return iVar2;
}

// ==========================================================================
// PhotoAcquireInternal_CreateInstance
// Address: 180032c78   Size: 65 bytes
// Mangled: ?PhotoAcquireInternal_CreateInstance@@YAJPEAPEAUIPhotoAcquire@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl PhotoAcquireInternal_CreateInstance(struct IPhotoAcquire * __ptr64 * __ptr64) */

long __cdecl PhotoAcquireInternal_CreateInstance(IPhotoAcquire **param_1)

{
  long lVar1;
  CComObject<class_PhotoAcquireInternal> *local_res8 [4];
  
  *param_1 = (IPhotoAcquire *)0x0;
  local_res8[0] = (CComObject<class_PhotoAcquireInternal> *)0x0;
  lVar1 = ATL::CComObject<PhotoAcquireInternal>::CreateInstance(local_res8);
  if (-1 < lVar1) {
    lVar1 = (*(code *)**(undefined8 **)local_res8[0])
                      (local_res8[0],&_GUID_00f23353_e31b_4955_a8ad_ca5ebf31e2ce,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ResetFileSecurityAfterMoveOperation
// Address: 180033458   Size: 203 bytes
// ==========================================================================
DWORD ResetFileSecurityAfterMoveOperation(LPWSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  PACL pAcl;
  
  pAcl = BasePrivate::New(8,true);
  BVar1 = InitializeAcl(pAcl,8,2);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  DVar2 = TreeResetNamedSecurityInfoW
                    (param_1,SE_FILE_OBJECT,4,(PSID)0x0,(PSID)0x0,pAcl,(PACL)0x0,0,(FN_PROGRESS)0x0,
                     ProgressInvokeNever,(PVOID)0x0);
  if (0 < (int)DVar2) {
    DVar2 = DVar2 & 0xffff | 0x80070000;
  }
  if (pAcl != (PACL)0x0) {
    operator_delete__(pAcl,8);
  }
  return DVar2;
}

// ==========================================================================
// BrowseCallbackProc
// Address: 180035520   Size: 72 bytes
// ==========================================================================
undefined8 BrowseCallbackProc(HWND__ *param_1,int param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 1) {
    if (param_4 != 0) {
      SendMessageW(param_1,0x467,1,param_4);
    }
    uVar1 = 0;
  }
  else if (param_2 == 4) {
    ErrorMessageBox(param_1,0x4ab);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ErrorMessageBox
// Address: 180035d8c   Size: 124 bytes
// ==========================================================================
void ErrorMessageBox(HWND__ *param_1,uint param_2)

{
  undefined8 *puVar1;
  ushort *local_res8;
  HWND__ *local_res18 [2];
  
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)&ATL::g_strmgr);
  local_res18[0] = param_1;
  ATL::CWindow::GetWindowTextW
            ((CWindow *)local_res18,(CSimpleStringT<unsigned_short,0> *)&local_res8);
  puVar1 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)local_res18,param_2)
  ;
  AcquisitionHelpers::CenteredMessageBox(param_1,(ushort *)*puVar1,local_res8,0x10);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -6));
  ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
  return;
}

// ==========================================================================
// FormatTimeWithDayDelta
// Address: 180035f7c   Size: 299 bytes
// Mangled: ?FormatTimeWithDayDelta@@YAXPEAVString@Base@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl FormatTimeWithDayDelta(class Base::String * __ptr64,int) */

void __cdecl FormatTimeWithDayDelta(String *param_1,int param_2)

{
  code *pcVar1;
  long lVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined1 auStackY_68 [32];
  _FILETIME local_38;
  _FILETIME local_30;
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  Base::String::operator=(param_1,(ushort *)L"");
  local_38.dwLowDateTime = 0;
  local_38.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_38);
  local_38 = (_FILETIME)((longlong)local_38 + (longlong)param_2 * 864000000000);
  local_30.dwLowDateTime = 0;
  local_30.dwHighDateTime = 0;
  lVar2 = AcquisitionHelpers::FileTimeToTzSpecificLocalFileTime(&local_38,&local_30);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_28.wYear = 0;
  local_28.wMonth = 0;
  local_28.wDayOfWeek = 0;
  local_28.wDay = 0;
  local_28.wHour = 0;
  local_28.wMinute = 0;
  local_28.wSecond = 0;
  local_28.wMilliseconds = 0;
  BVar3 = FileTimeToSystemTime(&local_30,&local_28);
  if (BVar3 != 0) {
    if ((int)(*(int *)(*(longlong *)param_1 + -0xc) - 0x104U |
             1U - *(int *)(*(longlong *)param_1 + -8)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)param_1,0x104);
    }
    iVar4 = GetDateFormatW(0x400,0,&local_28,L"yyyy-MM-dd",*(LPWSTR *)param_1,0x104);
    iVar5 = ocslen(*(ushort **)param_1);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)param_1,iVar5);
    if (iVar4 != 0) {
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// GetParentRelativeWindowRect
// Address: 18003634c   Size: 104 bytes
// Mangled: ?GetParentRelativeWindowRect@@YAHPEAUHWND__@@PEAUtagRECT@@@Z
// ==========================================================================
/* int __cdecl GetParentRelativeWindowRect(struct HWND__ * __ptr64,struct tagRECT * __ptr64) */

int __cdecl GetParentRelativeWindowRect(HWND__ *param_1,tagRECT *param_2)

{
  BOOL BVar1;
  int iVar2;
  HWND hWndTo;
  int iVar3;
  
  iVar3 = 0;
  BVar1 = GetWindowRect(param_1,param_2);
  if (BVar1 != 0) {
    hWndTo = GetParent(param_1);
    iVar2 = MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)param_2,2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}

// ==========================================================================
// IsolationAwareCreateDialogParamW
// Address: 180039cac   Size: 232 bytes
// ==========================================================================
HWND IsolationAwareCreateDialogParamW(HINSTANCE param_1,LPCWSTR param_2,HWND param_3)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HWND pHVar3;
  ULONG_PTR local_res20;
  
  local_res20 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_180039cf7;
  }
  bVar1 = true;
LAB_180039cf7:
  if (bVar1) {
    pHVar3 = CreateDialogParamW(param_1,param_2,param_3,
                                ATL::CDialogImplBaseT<ATL::CWindow>::StartDialogProc,0);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 != (HWND)0x0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res20);
      if (pHVar3 == (HWND)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HWND)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// IsolationAwareImageList_Remove
// Address: 180039d9c   Size: 231 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareImageList_Remove(_IMAGELIST *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int__IMAGELIST_ptr_int *p_Var3;
  ULONG_PTR local_res18 [2];
  
  p_Var3 = `IsolationAwareImageList_Remove'::__l2::s_pfn;
  uVar1 = 0;
  local_res18[0] = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(local_res18), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int__IMAGELIST_ptr_int *)0x0) {
    p_Var3 = (_func_int__IMAGELIST_ptr_int *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_Remove");
    if (p_Var3 == (_func_int__IMAGELIST_ptr_int *)0x0) goto LAB_180039e1d;
    `IsolationAwareImageList_Remove'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,-1);
LAB_180039e1d:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res18[0]);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareInitCommonControlsEx
// Address: 180039e8c   Size: 228 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareInitCommonControlsEx(tagINITCOMMONCONTROLSEX *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int_tagINITCOMMONCONTROLSEX_ptr *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareInitCommonControlsEx'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int_tagINITCOMMONCONTROLSEX_ptr *)0x0) {
    p_Var3 = (_func_int_tagINITCOMMONCONTROLSEX_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("InitCommonControlsEx");
    if (p_Var3 == (_func_int_tagINITCOMMONCONTROLSEX_ptr *)0x0) goto LAB_180039f0a;
    `IsolationAwareInitCommonControlsEx'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1);
LAB_180039f0a:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// PhotoAcquireSettings_CreateInstance
// Address: 18003a3a0   Size: 178 bytes
// Mangled: ?PhotoAcquireSettings_CreateInstance@@YAJW4tagPhotoAcquireDeviceType@@PEBGKPEAPEAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl PhotoAcquireSettings_CreateInstance(enum tagPhotoAcquireDeviceType,unsigned short
   const * __ptr64,unsigned long,struct IPhotoAcquireSettings * __ptr64 * __ptr64) */

long __cdecl
PhotoAcquireSettings_CreateInstance
          (tagPhotoAcquireDeviceType param_1,ushort *param_2,ulong param_3,
          IPhotoAcquireSettings **param_4)

{
  CComObject<class_PhotoAcquireSettings> *pCVar1;
  long lVar2;
  undefined8 *puVar3;
  CComObject<class_PhotoAcquireSettings> *local_res20;
  
  *param_4 = (IPhotoAcquireSettings *)0x0;
  local_res20 = (CComObject<class_PhotoAcquireSettings> *)0x0;
  lVar2 = ATL::CComObject<PhotoAcquireSettings>::CreateInstance(&local_res20);
  pCVar1 = local_res20;
  if (-1 < lVar2) {
    lVar2 = (**(code **)(*(longlong *)local_res20 + 0x80))(local_res20,param_1,param_2,param_3);
    puVar3 = *(undefined8 **)pCVar1;
    if (-1 < lVar2) {
      lVar2 = (*(code *)*puVar3)(pCVar1,&_GUID_00f2b868_dd67_487c_9553_049240767e91,param_4);
      if (-1 < lVar2) {
        return lVar2;
      }
      puVar3 = *(undefined8 **)pCVar1;
    }
    (*(code *)puVar3[0x13])(pCVar1,1);
  }
  return lVar2;
}

// ==========================================================================
// IsolationAwareCreateWindowExW
// Address: 18003b9d0   Size: 325 bytes
// ==========================================================================
HWND IsolationAwareCreateWindowExW
               (DWORD param_1,LPCWSTR param_2,LPCWSTR param_3,DWORD param_4,int param_5,int param_6,
               int param_7,int param_8,HWND param_9,HMENU param_10,HINSTANCE param_11,
               ULONG_PTR param_12)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HWND pHVar3;
  
  param_12 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&param_12);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_18003ba1f;
  }
  bVar1 = true;
LAB_18003ba1f:
  if (bVar1) {
    pHVar3 = CreateWindowExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,(LPVOID)0x0);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 == (HWND)0x0) {
        dwErrCode = GetLastError();
      }
      else {
        dwErrCode = 0;
      }
      DeactivateActCtx(0,param_12);
      if (pHVar3 == (HWND)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HWND)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW
// Address: 18003bb1c   Size: 203 bytes
// ==========================================================================
ulonglong IsolationAwareGetClassInfoExW(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSEXW param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  ULONG_PTR local_res20;
  
  local_res20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 != 0) {
    uVar1 = GetClassInfoExW(param_1,param_2,param_3);
    uVar2 = (ulonglong)uVar1;
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (uVar1 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res20);
      if (uVar1 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// IsolationAwareRegisterClassExW
// Address: 18003bbf0   Size: 224 bytes
// ==========================================================================
ATOM IsolationAwareRegisterClassExW(WNDCLASSEXW *param_1)

{
  bool bVar1;
  ATOM AVar2;
  DWORD dwErrCode;
  undefined8 uVar3;
  ULONG_PTR local_res10;
  
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar3 == 0) goto LAB_18003bc3b;
  }
  bVar1 = true;
LAB_18003bc3b:
  if (bVar1) {
    AVar2 = RegisterClassExW(param_1);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (AVar2 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res10);
      if (AVar2 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    AVar2 = 0;
  }
  return AVar2;
}

// ==========================================================================
// InitPropVariantFromString
// Address: 18003e49c   Size: 151 bytes
// Mangled: ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* long __cdecl InitPropVariantFromString(unsigned short const * __ptr64,struct tagPROPVARIANT *
   __ptr64) */

long __cdecl InitPropVariantFromString(ushort *param_1,tagPROPVARIANT *param_2)

{
  size_t cb;
  longlong lVar1;
  LPVOID _Dst;
  long lVar2;
  
  if (param_1 == (ushort *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_1[lVar1] != 0);
    cb = lVar1 * 2 + 2;
    _Dst = CoTaskMemAlloc(cb);
    *(LPVOID *)(param_2 + 8) = _Dst;
    if (_Dst != (LPVOID)0x0) {
      if (cb != 0) {
        memcpy(_Dst,param_1,cb);
      }
      *(undefined2 *)param_2 = 0x1f;
      return 0;
    }
    lVar2 = -0x7ff8fff2;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog_CreateInstance
// Address: 18003ffe0   Size: 153 bytes
// Mangled: ?PhotoPickerDialog_CreateInstance@@YAJPEAUIPhotoPickerClientCallback@@PEAPEAUIPhotoPickerDialog@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl PhotoPickerDialog_CreateInstance(struct IPhotoPickerClientCallback * __ptr64,struct
   IPhotoPickerDialog * __ptr64 * __ptr64,unsigned short const * __ptr64) */

long __cdecl
PhotoPickerDialog_CreateInstance
          (IPhotoPickerClientCallback *param_1,IPhotoPickerDialog **param_2,ushort *param_3)

{
  CComObject<class_PhotoPickerDialog> *pCVar1;
  long lVar2;
  CComObject<class_PhotoPickerDialog> *local_res10;
  
  *param_2 = (IPhotoPickerDialog *)0x0;
  local_res10 = (CComObject<class_PhotoPickerDialog> *)0x0;
  lVar2 = ATL::CComObject<PhotoPickerDialog>::CreateInstance(&local_res10);
  pCVar1 = local_res10;
  if (-1 < lVar2) {
    lVar2 = (**(code **)(*(longlong *)local_res10 + 0x18))(local_res10,param_1,param_3);
    if (lVar2 < 0) {
      (*(code *)**(undefined8 **)(pCVar1 + 0x28))(pCVar1 + 0x28,1);
    }
    else {
      lVar2 = (*(code *)**(undefined8 **)pCVar1)
                        (pCVar1,&_GUID_6d13f065_1e07_99b5_fcb0_e820257769a7,param_2);
    }
  }
  return lVar2;
}

// ==========================================================================
// BorderTypeFromItemType
// Address: 180041bb8   Size: 18 bytes
// Mangled: ?BorderTypeFromItemType@@YA?AW4BorderType@ThumbnailAdornmentPainter@UIBase@@W4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* enum UIBase::ThumbnailAdornmentPainter::BorderType __cdecl BorderTypeFromItemType(enum
   tagPHOTOPICKER_ITEM_TYPE) */

BorderType __cdecl BorderTypeFromItemType(tagPHOTOPICKER_ITEM_TYPE param_1)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// GetFirstAndLastItemsInEvent
// Address: 180041ce0   Size: 308 bytes
// Mangled: ?GetFirstAndLastItemsInEvent@@YAXPEAUIPhotoPickerClientCallback@@KPEAK1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl GetFirstAndLastItemsInEvent(struct IPhotoPickerClientCallback * __ptr64,unsigned
   long,unsigned long * __ptr64,unsigned long * __ptr64) */

void __cdecl
GetFirstAndLastItemsInEvent
          (IPhotoPickerClientCallback *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong local_res8 [2];
  ulong local_res10;
  uint local_48;
  ulong local_44;
  longlong *local_40;
  
  bVar1 = false;
  uVar5 = 0;
  uVar4 = 0;
  local_48 = 0;
  local_res10 = param_2;
  iVar2 = (**(code **)(*(longlong *)param_1 + 200))(param_1,&local_48);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  uVar3 = 0;
  do {
    if (local_48 <= uVar3) {
LAB_180041ddf:
      *param_3 = uVar5;
      *param_4 = uVar4;
      return;
    }
    local_res8[0] = 0;
    iVar2 = (**(code **)(*(longlong *)param_1 + 0xd0))(param_1,uVar3,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_40 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)
                      (param_1,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,&local_40);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_44 = 0;
    iVar2 = (**(code **)(*local_40 + 0x18))(local_40,local_res8[0],&local_44);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if (local_44 == local_res10) {
      uVar4 = local_res8[0];
      if (!bVar1) {
        bVar1 = true;
        uVar5 = local_res8[0];
      }
    }
    else if (bVar1) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_40);
      goto LAB_180041ddf;
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_40);
    uVar3 = uVar3 + 1;
  } while( true );
}

// ==========================================================================
// GetStackThumbnailBitmap
// Address: 180041e34   Size: 453 bytes
// Mangled: ?GetStackThumbnailBitmap@@YAXPEAVPhotoPickerThumbCache@@PEAVStackThumbnailPainter@UIBase@@KK_NPEAPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* void __cdecl GetStackThumbnailBitmap(class PhotoPickerThumbCache * __ptr64,class
   UIBase::StackThumbnailPainter * __ptr64,unsigned long,unsigned long,bool,class Gdiplus::Bitmap *
   __ptr64 * __ptr64) */

void __cdecl
GetStackThumbnailBitmap
          (PhotoPickerThumbCache *param_1,StackThumbnailPainter *param_2,ulong param_3,ulong param_4
          ,bool param_5,Bitmap **param_6)

{
  bool bVar1;
  Image *pIVar2;
  Bitmap *pBVar3;
  int iVar4;
  BorderType BVar5;
  BorderType BVar6;
  Bitmap *pBVar7;
  uint uVar8;
  PhotoPickerThumbCache *pPVar9;
  ulong uVar10;
  uint uVar11;
  bool local_68;
  bool local_67 [3];
  tagPHOTOPICKER_ITEM_TYPE local_64;
  tagPHOTOPICKER_ITEM_TYPE local_60 [2];
  Bitmap *local_58;
  Image *local_50;
  Bitmap *local_48;
  Graphics local_40;
  GdiException local_30;
  
  local_50 = (Image *)0x0;
  local_60[0] = 0;
  local_67[0] = false;
  local_58 = (Bitmap *)0x0;
  uVar11 = 1;
  pPVar9 = param_1;
  uVar10 = param_3;
  PhotoPickerThumbCache::GetThumbnailForItem(param_1,param_3,1,&local_58,local_60,local_67);
  uVar8 = (uint)pPVar9;
  if (local_58 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_64 = 0;
  local_68 = false;
  local_48 = (Bitmap *)0x0;
  if ((param_3 != param_4) && (param_4 != 0xffffffff)) {
    uVar11 = 1;
    uVar10 = param_4;
    PhotoPickerThumbCache::GetThumbnailForItem(param_1,param_4,1,&local_48,&local_64,&local_68);
    uVar8 = (uint)param_1;
    if (local_48 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
  }
  pBVar3 = local_48;
  bVar1 = local_68;
  pBVar7 = GdipUtil::CreateBitmap(uVar8,uVar10,uVar11);
  Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_50,pBVar7);
  pIVar2 = local_50;
  Gdiplus::Graphics::Graphics(&local_40,local_50);
  iVar4 = (int)local_40.field_0x8;
  local_40.field_0x8._0_4_ = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(&local_30,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_30,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_30.pad_0x0._0_8_ = 0;
  local_30.pad_0x0._8_8_ = 0x78000000aa;
  if (bVar1 == false) {
    BVar5 = BorderTypeFromItemType(local_64);
  }
  else {
    BVar5 = 0;
  }
  if (local_67[0] == false) {
    BVar6 = BorderTypeFromItemType(local_60[0]);
  }
  else {
    BVar6 = 0;
  }
  UIBase::StackThumbnailPainter::PaintStackThumbnail
            (param_2,&local_40,(tagRECT *)&local_30,local_58,BVar6,pBVar3,BVar5,param_5);
  GdipDeleteGraphics(local_40.pad_0x0);
  local_50 = (Image *)0x0;
  *param_6 = (Bitmap *)pIVar2;
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&local_48);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&local_58);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&local_50);
  return;
}

// ==========================================================================
// PaintHotInPlaceEditFieldBackground
// Address: 180042010   Size: 671 bytes
// Mangled: ?PaintHotInPlaceEditFieldBackground@@YAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl PaintHotInPlaceEditFieldBackground(class Gdiplus::Graphics * __ptr64,struct tagRECT
   const & __ptr64) */

void __cdecl PaintHotInPlaceEditFieldBackground(Graphics *param_1,tagRECT *param_2)

{
  int iVar1;
  bool bVar2;
  Status SVar3;
  BOOL BVar4;
  undefined1 auStack_148 [32];
  ulong local_128 [2];
  RoundRectPath local_120;
  RoundRectPath local_110;
  Pen local_100;
  SolidBrush local_f0;
  SetSmoothingModeAndRestore local_d8;
  GdiException local_c8;
  GdiException local_b0;
  GdiException local_98;
  GdiException local_80;
  GdiException local_68;
  GdiException local_50;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_148;
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(&local_d8,param_1,2);
  local_28.left = param_2->left;
  local_28.top = param_2->top;
  local_28.right = param_2->right;
  local_28.bottom = param_2->bottom;
  local_128[0] = GdipUtil::GetSysGdiplusColor(5,0x80);
  Gdiplus::SolidBrush::SolidBrush(&local_f0,(Color *)local_128);
  iVar1 = (int)local_f0.field_0x10;
  local_f0.field_0x10._0_4_ = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_c8,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  bVar2 = UIBase::IsHighContrastOn();
  local_128[0] = GdipUtil::GetSysGdiplusColor((-(uint)bVar2 & 5) + 8,(-bVar2 & 0xfU) - 0x10);
  Gdiplus::Pen::Pen(&local_100,(Color *)local_128,1.0);
  iVar1 = (int)local_100.field_0x8;
  local_100.field_0x8._0_4_ = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_b0,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipUtil::RoundRectPath::RoundRectPath(&local_110,&local_28,2);
  iVar1 = (int)local_110.field_0x8;
  local_110.field_0x8._0_4_ = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_98,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar3 = Gdiplus::Graphics::FillPath(param_1,(Brush *)&local_f0,(GraphicsPath *)&local_110);
  if (SVar3 != 0) {
    Base::GdiException::GdiException(&local_80,SVar3);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  BVar4 = InflateRect(&local_28,-1,-1);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  GdipUtil::RoundRectPath::RoundRectPath(&local_120,&local_28,2);
  iVar1 = (int)local_120.field_0x8;
  local_120.field_0x8._0_4_ = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_68,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar3 = Gdiplus::Graphics::DrawPath(param_1,&local_100,(GraphicsPath *)&local_120);
  if (SVar3 != 0) {
    Base::GdiException::GdiException(&local_50,SVar3);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GdipDeletePath(local_120.pad_0x0);
  GdipDeletePath(local_110.pad_0x0);
  GdipDeletePen(local_100.pad_0x0);
  GdipDeleteBrush(local_f0.field_0x8);
  Gdiplus::Graphics::SetSmoothingMode
            ((Graphics *)local_d8.pad_0x0,(SmoothingMode)local_d8.field_0x8);
  return;
}

// ==========================================================================
// TrimAggregateTagsString
// Address: 1800422e8   Size: 264 bytes
// Mangled: ?TrimAggregateTagsString@@YAXPEAVString@Base@@@Z
// ==========================================================================
/* void __cdecl TrimAggregateTagsString(class Base::String * __ptr64) */

void __cdecl TrimAggregateTagsString(String *param_1)

{
  bool bVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  uint local_res10 [2];
  ushort local_res18 [4];
  longlong local_res20;
  longlong local_28;
  longlong local_20;
  
  local_res10[0] = local_res10[0] & 0xffff0000;
  lVar2 = AcquisitionHelpers::GetLabelNamingInfo
                    ((ulong *)0x0,(ushort **)0x0,(ushort *)0x0,(ushort *)local_res10);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_res18[0] = (ushort)local_res10[0];
  local_res18[1] = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar3);
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_28,(IAtlStringMgr *)pCVar3);
  local_res10[0] = 0;
  do {
    pCVar4 = (CSimpleStringT<unsigned_short,0> *)
             ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1,(ushort *)&local_20,(int *)local_res18);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&local_28,pCVar4);
    ATL::CStringData::Release((CStringData *)(local_20 + -0x18));
    bVar1 = AcquisitionHelpers::MakeKeywordValid((String *)&local_28);
    if (bVar1) {
      if (*(int *)(local_res20 + -0x10) != 0) {
        ATL::CSimpleStringT<unsigned_short,0>::Append
                  ((CSimpleStringT<unsigned_short,0> *)&local_res20,local_res18);
      }
      Base::String::operator+=((String *)&local_res20,(CSimpleStringT<unsigned_short,0> *)&local_28)
      ;
    }
  } while (0 < (int)local_res10[0]);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_1,
             (CSimpleStringT<unsigned_short,0> *)&local_res20);
  ATL::CStringData::Release((CStringData *)(local_28 + -0x18));
  ATL::CStringData::Release((CStringData *)(local_res20 + -0x18));
  return;
}

// ==========================================================================
// GetGroupCheckBoxState
// Address: 1800432ac   Size: 65 bytes
// ==========================================================================
undefined4 GetGroupCheckBoxState(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x18)) {
      uVar1 = 3;
      if (*(int *)(param_1 + 0x30) != 3) {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 5;
    uVar2 = 2;
  }
  if (*(int *)(param_1 + 0x30) != 3) {
    uVar1 = uVar2;
  }
  return uVar1;
}

// ==========================================================================
// GetEventThumbnailItemCookies
// Address: 18004e184   Size: 251 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void GetEventThumbnailItemCookies(longlong *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint local_res8 [2];
  int local_res10 [2];
  int local_res18 [4];
  
  *param_2 = -1;
  *param_3 = -1;
  local_res8[0] = 0;
  iVar1 = (**(code **)(*param_1 + 200))(param_1,local_res8);
  if ((-1 < iVar1) && (local_res8[0] != 0)) {
    uVar3 = 0;
    if (local_res8[0] != 0) {
      do {
        iVar1 = GetItemCookieIfNotPreviouslyCopied(param_1,uVar3);
        *param_2 = iVar1;
        if (iVar1 != -1) break;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < local_res8[0]);
    }
    if (*param_2 == -1) {
      local_res10[0] = 0;
      iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,0,local_res10);
      if (-1 < iVar1) {
        *param_2 = local_res10[0];
        local_res18[0] = 0;
        if ((1 < local_res8[0]) &&
           (iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,local_res8[0] - 1,local_res18),
           -1 < iVar1)) {
          *param_3 = local_res18[0];
        }
      }
    }
    else {
      uVar2 = local_res8[0];
      if (1 < local_res8[0]) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          iVar1 = GetItemCookieIfNotPreviouslyCopied(param_1,(ulonglong)(uVar2 - 1));
          *param_3 = iVar1;
          if (iVar1 != -1) {
            return;
          }
        }
      }
    }
  }
  return;
}

// ==========================================================================
// GetItemCookieIfNotPreviouslyCopied
// Address: 18004e5a8   Size: 96 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined4 GetItemCookieIfNotPreviouslyCopied(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 local_res8 [4];
  uint local_res18 [4];
  
  local_res8[0] = 0;
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,param_2,local_res8);
  if (-1 < iVar1) {
    local_res18[0] = 0;
    iVar1 = (**(code **)(*param_1 + 0xe8))(param_1,local_res8[0],local_res18);
    if ((-1 < iVar1) && ((local_res18[0] & 1) == 0)) {
      return local_res8[0];
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// PluginExceptionFilterFunction
// Address: 180053b78   Size: 391 bytes
// Mangled: ?PluginExceptionFilterFunction@@YAKAEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned long __cdecl PluginExceptionFilterFunction(struct _GUID const & __ptr64) */

ulong __cdecl PluginExceptionFilterFunction(_GUID *param_1)

{
  long lVar1;
  longlong lVar2;
  CAtlStringMgr *pCVar3;
  undefined1 auStack_68 [32];
  longlong local_48;
  ushort *local_40;
  ushort *local_38;
  ushort *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  lVar2._0_4_ = param_1->Data1;
  lVar2._4_2_ = param_1->Data2;
  lVar2._6_2_ = param_1->Data3;
  if (lVar2 == 0) {
    lVar2 = *(longlong *)param_1->Data4;
  }
  if (lVar2 != 0) {
    local_28._0_4_ = param_1->Data1;
    local_28._4_2_ = param_1->Data2;
    local_28._6_2_ = param_1->Data3;
    uStack_20 = *(undefined8 *)param_1->Data4;
    TransferPlugin::Enable((TransferPlugin *)&local_28,false);
    pCVar3 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_48,(IAtlStringMgr *)pCVar3);
    lVar1 = TransferPlugin::GetFriendlyName((TransferPlugin *)&local_28,(String *)&local_48);
    if (-1 < lVar1) {
      pCVar3 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_40,(IAtlStringMgr *)pCVar3);
      lVar1 = AcquisitionHelpers::LoadBaseString(0x67,(String *)&local_40);
      if (-1 < lVar1) {
        pCVar3 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  ((CSimpleStringT<unsigned_short,0> *)&local_38,(IAtlStringMgr *)pCVar3);
        lVar1 = AcquisitionHelpers::FormatBaseString((String *)&local_38,local_40,local_48);
        if (-1 < lVar1) {
          pCVar3 = Base::String::GetBaseStringManager();
          ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                    ((CSimpleStringT<unsigned_short,0> *)&local_30,(IAtlStringMgr *)pCVar3);
          lVar1 = AcquisitionHelpers::LoadBaseString(0x6a,(String *)&local_30);
          if (-1 < lVar1) {
            AcquisitionHelpers::CenteredMessageBox((HWND__ *)0x0,local_38,local_30,0x1010);
          }
          ATL::CStringData::Release((CStringData *)(local_30 + -0xc));
        }
        ATL::CStringData::Release((CStringData *)(local_38 + -0xc));
      }
      ATL::CStringData::Release((CStringData *)(local_40 + -0xc));
    }
    ATL::CStringData::Release((CStringData *)(local_48 + -0x18));
  }
  return 0;
}

// ==========================================================================
// PhotoAcquirePluginsDialog_DoModal
// Address: 18005481c   Size: 189 bytes
// Mangled: ?PhotoAcquirePluginsDialog_DoModal@@YAJPEAUHWND__@@PEA_J@Z
// ==========================================================================
/* long __cdecl PhotoAcquirePluginsDialog_DoModal(struct HWND__ * __ptr64,__int64 * __ptr64) */

long __cdecl PhotoAcquirePluginsDialog_DoModal(HWND__ *param_1,__int64 *param_2)

{
  uint uVar1;
  __int64 _Var2;
  __int64 in_R8;
  undefined1 local_98 [72];
  undefined8 local_50;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)local_98);
  local_50 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_98._0_8_ = &PhotoAcquirePluginsDialog::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__
  ;
  local_98._64_8_ =
       &PhotoAcquirePluginsDialog::
        _vftable__for__ATL__CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow>__;
  _Var2 = ATL::CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow>::DoModal
                    ((CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow> *)(local_98 + 0x40),
                     param_1,in_R8);
  *param_2 = _Var2;
  if (0 < _Var2) {
    local_98._0_8_ =
         &PhotoAcquirePluginsDialog::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
    local_98._64_8_ =
         &PhotoAcquirePluginsDialog::
          _vftable__for__ATL__CDialogImpl<PhotoAcquirePluginsDialog,ATL::CWindow>__;
    PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
    ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
              ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)local_98);
    return 0;
  }
  uVar1 = AcquisitionHelpers::GetKnownLastError();
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(uVar1);
}

// ==========================================================================
// ProgressDialogThreadProc
// Address: 180055ce0   Size: 242 bytes
// Mangled: ?ProgressDialogThreadProc@@YAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* unsigned long __cdecl ProgressDialogThreadProc(void * __ptr64) */

ulong __cdecl ProgressDialogThreadProc(void *param_1)

{
  HRESULT HVar1;
  BOOL BVar2;
  __int64 _Var3;
  HWND__ *hWnd;
  undefined1 local_d8 [208];
  
  if (param_1 == (void *)0x0) {
    return 0;
  }
  HVar1 = CoInitialize((LPVOID)0x0);
  if (-1 < HVar1) {
    IsolationAwareInitCommonControls();
    hWnd = (HWND__ *)0x0;
    if (((*(HWND *)((longlong)param_1 + 8) != (HWND)0x0) &&
        (BVar2 = IsWindow(*(HWND *)((longlong)param_1 + 8)), BVar2 != 0)) &&
       (BVar2 = IsWindowVisible(*(HWND *)((longlong)param_1 + 8)), BVar2 != 0)) {
      hWnd = *(HWND__ **)((longlong)param_1 + 8);
    }
    ProgressDialog::ProgressDialog((ProgressDialog *)local_d8);
    _Var3 = ATL::CDialogImpl<ProgressDialog,ATL::CWindow>::DoModal
                      ((CDialogImpl<ProgressDialog,ATL::CWindow> *)(local_d8 + 0x40),hWnd,
                       (__int64)param_1);
    if ((_Var3 == -1) ||
       (((hWnd != (HWND__ *)0x0 && (BVar2 = IsWindow(hWnd), BVar2 == 0)) && (_Var3 == 0)))) {
      *(undefined8 *)((longlong)param_1 + 0x20) = 0;
    }
    ProgressDialog::~ProgressDialog((ProgressDialog *)local_d8);
    CoUninitialize();
  }
  (*(code *)**(undefined8 **)param_1)(param_1,1);
  return 0;
}

// ==========================================================================
// ProgressDialog_Create
// Address: 180055ddc   Size: 358 bytes
// Mangled: ?ProgressDialog_Create@@YAJPEAUHWND__@@PEAXPEAPEAU1@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ProgressDialog_Create(struct HWND__ * __ptr64,void * __ptr64,struct HWND__ * __ptr64
   * __ptr64,void * __ptr64 * __ptr64) */

long __cdecl ProgressDialog_Create(HWND__ *param_1,void *param_2,HWND__ **param_3,void **param_4)

{
  void *hObject;
  long lVar1;
  DWORD DVar2;
  undefined8 *lpParameter;
  HANDLE hObject_00;
  DWORD local_res18 [2];
  void *local_res20;
  HWND__ *local_58;
  HANDLE local_50;
  HANDLE local_48;
  
  *param_3 = (HWND__ *)0x0;
  *param_4 = (void *)0x0;
  local_res20 = (HANDLE)0x0;
  lVar1 = AcquisitionHelpers::CreateSimpleEvent(&local_res20,(int)param_2,0);
  if (-1 < lVar1) {
    lpParameter = BasePrivate::New(0x28,true);
    hObject = local_res20;
    if (lpParameter == (undefined8 *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *lpParameter = &ProgressDialogThreadData::_vftable_;
      local_58 = (HWND__ *)0x0;
      lpParameter[1] = param_1;
      lpParameter[2] = local_res20;
      lpParameter[3] = param_2;
      lpParameter[4] = &local_58;
      lVar1 = 0;
      local_res18[0] = 0;
      hObject_00 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,ProgressDialogThreadProc,lpParameter,0,
                                local_res18);
      if (hObject_00 == (HANDLE)0x0) {
        lVar1 = -0x7fffbffb;
        (**(code **)*lpParameter)(lpParameter,1);
      }
      else {
        local_50 = hObject;
        local_48 = hObject_00;
        DVar2 = WaitForMultipleObjects(2,&local_50,0,0xffffffff);
        if (DVar2 == 0) {
          *param_3 = local_58;
          *param_4 = hObject_00;
        }
        else {
          CloseHandle(hObject_00);
          lVar1 = -0x7fffbffb;
        }
      }
    }
    CloseHandle(hObject);
  }
  return lVar1;
}

// ==========================================================================
// IsolationAwareInitCommonControls
// Address: 180055ff8   Size: 144 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void IsolationAwareInitCommonControls(void)

{
  bool bVar1;
  undefined8 uVar2;
  FARPROC pFVar3;
  ULONG_PTR local_res8 [4];
  
  pFVar3 = (FARPROC)`IsolationAwareInitCommonControls'::__l2::s_pfn;
  local_res8[0] = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(local_res8);
    bVar1 = false;
    if ((int)uVar2 != 0) goto LAB_18005602b;
  }
  else {
LAB_18005602b:
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  if (pFVar3 == (FARPROC)0x0) {
    pFVar3 = CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("InitCommonControls");
    if (pFVar3 == (FARPROC)0x0) goto LAB_18005605d;
    `IsolationAwareInitCommonControls'::__l2::s_pfn = (_func_void *)pFVar3;
  }
  (*pFVar3)();
LAB_18005605d:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,local_res8[0]);
  }
  return;
}

// ==========================================================================
// ProgressWindow_Create
// Address: 180056a90   Size: 220 bytes
// Mangled: ?ProgressWindow_Create@@YAJPEAUHWND__@@PEAPEAVProgressWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ProgressWindow_Create(struct HWND__ * __ptr64,class ProgressWindow * __ptr64 *
   __ptr64) */

long __cdecl ProgressWindow_Create(HWND__ *param_1,ProgressWindow **param_2)

{
  ProgressWindow *this;
  HWND__ *pHVar1;
  long lVar2;
  __int64 in_R8;
  
  *param_2 = (ProgressWindow *)0x0;
  lVar2 = 0;
  this = BasePrivate::New(0x90,true);
  if (this == (ProgressWindow *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
              ((PhotoAcquireFakeTaskDialogMessageMap *)this);
    this->field_0x48 = 0;
    *(undefined8 *)(this->pad_0x50 + 0x18) = 0;
    *(undefined8 *)(this->pad_0x50 + 0x20) = 0;
    *(undefined4 *)(this->pad_0x50 + 0x28) = 0;
    *(undefined ***)this->pad_0x0 =
         &ProgressWindow::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
    this->field_0x40 =
         &ProgressWindow::_vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
    this->field_0x88 = 0;
    *(undefined1 *)&this->field_0x8 = 0;
    this->field_0x80 = 0;
    pHVar1 = ATL::CDialogImpl<ProgressWindow,ATL::CWindow>::Create
                       ((CDialogImpl<ProgressWindow,ATL::CWindow> *)&this->field_0x40,param_1,in_R8)
    ;
    if (pHVar1 == (HWND__ *)0x0) {
      lVar2 = -0x7fffbffb;
    }
    else {
      *param_2 = this;
      this = (ProgressWindow *)0x0;
    }
  }
  if (this != (ProgressWindow *)0x0) {
    (*(*(PhotoAcquireFakeTaskDialogMessageMap_vtbl **)this->pad_0x0)->_vector_deleting_destructor_)
              (this,1);
  }
  return lVar2;
}

// ==========================================================================
// GetThumbnailUsingExtractImage
// Address: 180058f60   Size: 240 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int GetThumbnailUsingExtractImage
              (longlong *param_1,undefined8 param_2,char param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_288 [32];
  undefined8 *local_268;
  undefined4 local_260;
  undefined4 *local_258;
  undefined4 local_248;
  undefined4 local_244;
  undefined8 local_240;
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_288;
  *param_4 = 0;
  local_240 = param_2;
  memset(local_238,0,0x208);
  local_244 = 0;
  local_248 = 0x140;
  if (param_3 != '\0') {
    local_248 = 0x340;
  }
  local_258 = &local_248;
  local_260 = 0x18;
  local_268 = &local_240;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_238,0x104,&local_244);
  if (((iVar1 + 0x80000000U & 0x80000000) != 0) || (iVar1 == -0x7ffffff6)) {
    iVar2 = (**(code **)(*param_1 + 0x20))(param_1,param_4);
    iVar1 = 0;
    if (iVar2 < 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

// ==========================================================================
// GetThumbnailUsingThumbnailProvider
// Address: 180059058   Size: 152 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT GetThumbnailUsingThumbnailProvider
                  (undefined8 param_1,ulonglong param_2,undefined8 *param_3,undefined4 *param_4)

{
  HRESULT HVar1;
  ulonglong uVar2;
  longlong *local_res8;
  undefined8 local_res10;
  
  *param_3 = 0;
  *param_4 = 0;
  local_res8 = (longlong *)0x0;
  local_res10 = param_2;
  HVar1 = CoCreateInstance((IID *)&DAT_1800b1ae0,(LPUNKNOWN)0x0,4,
                           (IID *)&_GUID_e357fccd_a995_4576_b01f_234630154e96,&local_res8);
  if (-1 < HVar1) {
    uVar2 = (ulonglong)local_res10._4_4_;
    if ((int)local_res10._4_4_ < (int)param_2) {
      uVar2 = param_2 & 0xffffffff;
    }
    HVar1 = (**(code **)(*local_res8 + 0x18))(local_res8,uVar2,param_3,param_4);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return HVar1;
}

// ==========================================================================
// LocalFileTimeToUTCFileTime
// Address: 18005968c   Size: 161 bytes
// Mangled: ?LocalFileTimeToUTCFileTime@@YA_NAEBU_FILETIME@@PEAU1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl LocalFileTimeToUTCFileTime(struct _FILETIME const & __ptr64,struct _FILETIME *
   __ptr64) */

bool __cdecl LocalFileTimeToUTCFileTime(_FILETIME *param_1,_FILETIME *param_2)

{
  BOOL BVar1;
  bool bVar2;
  undefined1 auStack_68 [32];
  _SYSTEMTIME local_48;
  _SYSTEMTIME local_38;
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  local_38.wYear = 0;
  local_38.wMonth = 0;
  local_38.wDayOfWeek = 0;
  local_38.wDay = 0;
  local_38.wHour = 0;
  local_38.wMinute = 0;
  local_38.wSecond = 0;
  local_38.wMilliseconds = 0;
  local_48.wYear = 0;
  local_48.wMonth = 0;
  local_48.wDayOfWeek = 0;
  local_48.wDay = 0;
  local_48.wHour = 0;
  local_48.wMinute = 0;
  local_48.wSecond = 0;
  local_48.wMilliseconds = 0;
  BVar1 = FileTimeToSystemTime(param_1,&local_48);
  bVar2 = false;
  if (BVar1 != 0) {
    local_28.wYear = local_48.wYear;
    local_28.wMonth = local_48.wMonth;
    local_28.wDayOfWeek = local_48.wDayOfWeek;
    local_28.wDay = local_48.wDay;
    local_28.wHour = local_48.wHour;
    local_28.wMinute = local_48.wMinute;
    local_28.wSecond = local_48.wSecond;
    local_28.wMilliseconds = local_48.wMilliseconds;
    BVar1 = TzSpecificLocalTimeToSystemTime((TIME_ZONE_INFORMATION *)0x0,&local_28,&local_38);
    if (BVar1 != 0) {
      BVar1 = SystemTimeToFileTime(&local_38,param_2);
      if (BVar1 != 0) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem_CreateInstance
// Address: 180059a88   Size: 145 bytes
// Mangled: ?ShellPhotoAcquireItem_CreateInstance@@YAJPEAUIShellFolder@@AEBV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@W4tagPhotoAcquireNamespaceType@@W4tagPERCEIVED@@PEAPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* long __cdecl ShellPhotoAcquireItem_CreateInstance(struct IShellFolder * __ptr64,class
   ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class EnumeratedCameraItem> >
   const & __ptr64,enum tagPhotoAcquireNamespaceType,enum tagPERCEIVED,struct IPhotoAcquireItem *
   __ptr64 * __ptr64) */

long __cdecl
ShellPhotoAcquireItem_CreateInstance
          (IShellFolder *param_1,
          CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *param_2,
          tagPhotoAcquireNamespaceType param_3,tagPERCEIVED param_4,IPhotoAcquireItem **param_5)

{
  IPhotoAcquireItem **ppIVar1;
  IPhotoAcquireItem **ppIVar2;
  long lVar3;
  
  ppIVar1 = param_5;
  param_5 = (IPhotoAcquireItem **)0x0;
  *ppIVar1 = (IPhotoAcquireItem *)0x0;
  lVar3 = ATL::CComObject<ShellPhotoAcquireItem>::CreateInstance
                    ((CComObject<class_ShellPhotoAcquireItem> **)&param_5);
  ppIVar2 = param_5;
  if (-1 < lVar3) {
    lVar3 = ShellPhotoAcquireItem::Initialize
                      ((ShellPhotoAcquireItem *)param_5,param_1,param_2,param_3,param_4);
    if (-1 < lVar3) {
      lVar3 = (**(code **)*ppIVar2)(ppIVar2,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,ppIVar1);
    }
  }
  return lVar3;
}

// ==========================================================================
// BindToFastShellFolder
// Address: 18005a320   Size: 127 bytes
// Mangled: ?BindToFastShellFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl BindToFastShellFolder(struct IShellFolder * __ptr64,struct _ITEMIDLIST_RELATIVE
   const __unaligned * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
BindToFastShellFolder
          (IShellFolder *param_1,_ITEMIDLIST_RELATIVE *param_2,_GUID *param_3,void **param_4)

{
  int iVar1;
  undefined8 uVar2;
  IBindCtx *local_res18;
  
  *param_4 = (void *)0x0;
  local_res18 = (IBindCtx *)0x0;
  uVar2 = CreateFastEnumBindCtx(&local_res18);
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    iVar1 = (*param_1->lpVtbl->BindToObject)
                      (param_1,(LPCITEMIDLIST)param_2,local_res18,
                       (IID *)&_GUID_000214e6_0000_0000_c000_000000000046,param_4);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  return iVar1;
}

// ==========================================================================
// IsOpticalStorage
// Address: 18005daac   Size: 162 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong IsOpticalStorage(ushort *param_1)

{
  ushort uVar1;
  long lVar2;
  UINT UVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined1 auStack_38 [32];
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_38;
  local_18 = 0;
  lVar2 = StringCchLengthW(param_1,0x7fffffff,&local_18);
  uVar4 = CONCAT44(extraout_var,lVar2);
  if (((local_18 < 3) ||
      (((uVar1 = *param_1, 0x19 < (ushort)(uVar1 - 0x61) &&
        (uVar4 = (ulonglong)(uVar1 - 0x41), 0x19 < (ushort)(uVar1 - 0x41))) ||
       (uVar4 = 0, param_1[1] != 0x3a)))) || (param_1[2] != 0x5c)) {
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    local_18 = (ulonglong)CONCAT42(0x5c003a,uVar1);
    UVar3 = GetDriveTypeW((LPCWSTR)&local_18);
    uVar4 = CONCAT71((int7)(CONCAT44(extraout_var_00,UVar3) >> 8),UVar3 == 5);
  }
  return uVar4;
}

// ==========================================================================
// SortEnumeratedCameraItems
// Address: 18005e880   Size: 158 bytes
// ==========================================================================
ulonglong SortEnumeratedCameraItems(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  LPWSTR pWVar2;
  ulonglong uVar3;
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == (undefined8 *)0x0)) {
    return 0;
  }
  pWVar2 = PathFindExtensionW((LPCWSTR)*param_1);
  if ((pWVar2 == (LPWSTR)0x0) ||
     (bVar1 = AcquisitionHelpers::HasJpegExtension((ushort *)pWVar2), !bVar1)) {
    pWVar2 = PathFindExtensionW((LPCWSTR)*param_2);
    if ((pWVar2 == (LPWSTR)0x0) ||
       (bVar1 = AcquisitionHelpers::HasJpegExtension((ushort *)pWVar2), !bVar1)) {
      if ((*(int *)((longlong)param_1 + 0x14) - 2U & 0xfffffffd) == 0) goto LAB_18005e907;
      if (*(int *)((longlong)param_2 + 0x14) != 2) {
        return (ulonglong)(*(int *)((longlong)param_2 + 0x14) == 4);
      }
    }
    uVar3 = 1;
  }
  else {
LAB_18005e907:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ==========================================================================
// SortPhotoAcquireItems
// Address: 18005e930   Size: 514 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 SortPhotoAcquireItems(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  LPWSTR local_res8;
  LPWSTR local_res10;
  short local_38 [4];
  ulonglong uStack_30;
  undefined8 local_28;
  short local_20 [4];
  ulonglong uStack_18;
  undefined8 local_10;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  uStack_30 = 0;
  local_28 = 0;
  iVar1 = (**(code **)(*(longlong *)*param_1 + 0x28))
                    ((longlong *)*param_1,&PKEY_PhotoAcquire_DateCreated,local_38);
  if (-1 < iVar1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    uStack_18 = 0;
    local_10 = 0;
    iVar1 = (**(code **)(*(longlong *)*param_2 + 0x28))
                      ((longlong *)*param_2,&PKEY_PhotoAcquire_DateCreated,local_20);
    if (((-1 < iVar1) && (local_38[0] == 0x40)) && (local_20[0] == 0x40)) {
      if (uStack_30 < uStack_18) {
        uVar2 = 0xffffffff;
      }
      else {
        if (uStack_30 <= uStack_18) goto LAB_18005e9e9;
        uVar2 = 1;
      }
      PropVariantClear((PROPVARIANT *)local_20);
      goto LAB_18005ead8;
    }
LAB_18005e9e9:
    PropVariantClear((PROPVARIANT *)local_20);
  }
  local_res10 = (LPWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,&local_res10);
  if (-1 < iVar1) {
    local_res8 = (LPWSTR)0x0;
    iVar1 = (**(code **)(*(longlong *)*param_2 + 0x18))((longlong *)*param_2,&local_res8);
    if (-1 < iVar1) {
      PathRemoveExtensionW(local_res10);
      PathRemoveExtensionW(local_res8);
      uVar2 = 0xffffffff;
      iVar1 = CompareStringW(0x400,1,local_res10,-1,local_res8,-1);
      if (iVar1 == 1) {
        SysFreeString(local_res8);
        SysFreeString(local_res10);
LAB_18005ead8:
        PropVariantClear((PROPVARIANT *)local_38);
        return uVar2;
      }
      if (iVar1 == 3) {
        SysFreeString(local_res8);
        SysFreeString(local_res10);
        uVar2 = 1;
        goto LAB_18005ead8;
      }
    }
    SysFreeString(local_res8);
  }
  SysFreeString(local_res10);
  PropVariantClear((PROPVARIANT *)local_38);
  return 0;
}

// ==========================================================================
// CreateFastEnumBindCtx
// Address: 18005ebbc   Size: 326 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 CreateFastEnumBindCtx(void **param_1)

{
  HRESULT HVar1;
  undefined1 auStack_68 [32];
  LPBC local_48;
  IUnknown *local_40 [3];
  BIND_OPTS local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  *param_1 = (void *)0x0;
  local_48 = (IBindCtx *)0x0;
  HVar1 = CreateBindCtx(0,&local_48);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_28.cbStruct = 0x10;
  local_28.grfFlags = 0;
  local_28.grfMode = 0x1000;
  local_28.dwTickCountDeadline = 0;
  HVar1 = (*local_48->lpVtbl->SetBindOptions)(local_48,&local_28);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_40[0] = (IUnknown *)0x0;
  local_40[0] = BasePrivate::New(0x10,true);
  if (local_40[0] == (IUnknown *)0x0) {
    local_40[0] = (IUnknown *)0x0;
  }
  else {
    local_40[0]->lpVtbl = (IUnknownVtbl *)&DummyUnknown::_vftable_;
    *(undefined4 *)&local_40[0][1].lpVtbl = 1;
  }
  if (local_40[0] == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  HVar1 = (*local_48->lpVtbl->RegisterObjectParam)(local_48,L"WPDNSE Fast Enum",local_40[0]);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  HVar1 = (*local_48->lpVtbl->QueryInterface)
                    (local_48,(IID *)&_GUID_0000000e_0000_0000_c000_000000000046,param_1);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_40);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_48);
  return 0;
}

// ==========================================================================
// DrawEmptyRect
// Address: 18005ed88   Size: 246 bytes
// Mangled: ?DrawEmptyRect@@YAXPEAUHDC__@@AEBVRect@Gdiplus@@HK@Z
// ==========================================================================
/* void __cdecl DrawEmptyRect(struct HDC__ * __ptr64,class Gdiplus::Rect const &
   __ptr64,int,unsigned long) */

void __cdecl DrawEmptyRect(HDC__ *param_1,Rect *param_2,int param_3,ulong param_4)

{
  BOOL BVar1;
  HPEN h;
  HGDIOBJ h_00;
  AutoRestoreDC local_18;
  
  local_18.pad_0x0 = (undefined1  [8])param_1;
  local_18.field_0x8._0_4_ = SaveDC(param_1);
  h = CreatePen(0,param_3,param_4);
  if (h != (HPEN)0x0) {
    SelectObject(param_1,h);
    h_00 = GetStockObject(5);
    SelectObject(param_1,h_00);
    BVar1 = Rectangle(param_1,*(int *)param_2,*(int *)(param_2 + 4),
                      *(int *)(param_2 + 8) + *(int *)param_2,
                      *(int *)(param_2 + 0xc) + *(int *)(param_2 + 4));
    if (BVar1 != 0) {
      DeleteObject(h);
      AutoRestoreDC::~AutoRestoreDC(&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffb);
}

// ==========================================================================
// ScaleImage
// Address: 18005ee8c   Size: 897 bytes
// Mangled: ?ScaleImage@@YAXPEAUHBITMAP__@@JJPEAPEAU1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ScaleImage(struct HBITMAP__ * __ptr64,long,long,struct HBITMAP__ * __ptr64 *
   __ptr64) */

void __cdecl ScaleImage(HBITMAP__ *param_1,long param_2,long param_3,HBITMAP__ **param_4)

{
  int iVar1;
  long hDest;
  long wDest;
  BOOL BVar2;
  HDC hdc;
  HBITMAP h;
  undefined1 hdc_00 [8];
  undefined1 hdc_01 [8];
  HPALETTE hPal;
  undefined1 auStackY_168 [32];
  HBITMAP local_108;
  void *local_100;
  HBITMAP__ *local_f8;
  HBITMAP__ **local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  AutoRestoreDC local_c8;
  AutoRestoreDC local_b8;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  HPALETTE local_98;
  undefined8 local_90;
  HDC local_88;
  BITMAPINFO local_80;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_168;
  *param_4 = (HBITMAP__ *)0x0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_f8 = param_1;
  local_f0 = param_4;
  iVar1 = GetObjectW(param_1,0x20,&local_e8);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if ((param_2 < local_e8._4_4_) ||
     (wDest = local_e8._4_4_, hDest = (int)uStack_e0, param_3 < (int)uStack_e0)) {
    if (param_2 * (int)uStack_e0 < local_e8._4_4_ * param_3) {
      hDest = (param_2 * (int)uStack_e0) / local_e8._4_4_;
      wDest = param_2;
      if (hDest < 2) {
        hDest = 1;
      }
    }
    else {
      wDest = (local_e8._4_4_ * param_3) / (int)uStack_e0;
      hDest = param_3;
      if (wDest < 2) {
        wDest = 1;
      }
    }
  }
  local_90 = 0;
  hdc = GetDC((HWND)0x0);
  local_88 = hdc;
  if (hdc == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_80.bmiHeader.biSizeImage = 0;
  local_80.bmiHeader.biXPelsPerMeter = 0;
  local_80.bmiHeader.biYPelsPerMeter = 0;
  local_80.bmiHeader.biClrUsed = 0;
  local_80.bmiHeader.biClrImportant = 0;
  local_80.bmiColors[0].rgbBlue = '\0';
  local_80.bmiColors[0].rgbGreen = '\0';
  local_80.bmiColors[0].rgbRed = '\0';
  local_80.bmiColors[0].rgbReserved = '\0';
  local_80.bmiHeader.biSize = 0x28;
  local_80.bmiHeader.biHeight = hDest;
  local_80.bmiHeader.biWidth = wDest;
  local_80.bmiHeader.biPlanes = 1;
  local_80.bmiHeader.biBitCount = 0x18;
  local_80.bmiHeader.biCompression = 0;
  local_100 = (void *)0x0;
  h = CreateDIBSection(hdc,&local_80,0,&local_100,(HANDLE)0x0,0);
  local_108 = h;
  if (h == (HBITMAP)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  hdc_00 = (undefined1  [8])CreateCompatibleDC(hdc);
  local_a8 = hdc_00;
  if (hdc_00 == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  hdc_01 = (undefined1  [8])CreateCompatibleDC(hdc);
  local_a0 = hdc_01;
  if (hdc_01 == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  hPal = CreateHalftonePalette(hdc);
  local_98 = hPal;
  if (hPal == (HPALETTE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_b8.pad_0x0 = hdc_00;
  local_b8.field_0x8._0_4_ = SaveDC((HDC)hdc_00);
  local_c8.pad_0x0 = hdc_01;
  local_c8.field_0x8._0_4_ = SaveDC((HDC)hdc_01);
  SelectPalette((HDC)hdc_00,hPal,0);
  RealizePalette((HDC)hdc_00);
  SetBrushOrgEx((HDC)hdc_00,0,0,(LPPOINT)0x0);
  SelectObject((HDC)hdc_00,local_f8);
  SelectPalette((HDC)hdc_01,hPal,0);
  RealizePalette((HDC)hdc_01);
  SetBrushOrgEx((HDC)hdc_01,0,0,(LPPOINT)0x0);
  SelectObject((HDC)hdc_01,h);
  SetStretchBltMode((HDC)hdc_01,4);
  BVar2 = StretchBlt((HDC)hdc_01,0,0,wDest,hDest,(HDC)hdc_00,0,0,local_e8._4_4_,(int)uStack_e0,
                     0xcc0020);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  AutoRestoreDC::~AutoRestoreDC(&local_c8);
  AutoRestoreDC::~AutoRestoreDC(&local_b8);
  local_108 = (HBITMAP)0x0;
  *local_f0 = h;
  DeleteObject(hPal);
  DeleteDC((HDC)hdc_01);
  DeleteDC((HDC)hdc_00);
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_108);
  ReleaseDC((HWND)0x0,hdc);
  return;
}

// ==========================================================================
// ScaleImageAndAddDropShadow
// Address: 18005f240   Size: 1137 bytes
// Mangled: ?ScaleImageAndAddDropShadow@@YAXPEAUHBITMAP__@@_NAEBUtagSIZE@@KPEAPEAU1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ScaleImageAndAddDropShadow(struct HBITMAP__ * __ptr64,bool,struct tagSIZE const &
   __ptr64,unsigned long,struct HBITMAP__ * __ptr64 * __ptr64) */

void __cdecl
ScaleImageAndAddDropShadow
          (HBITMAP__ *param_1,bool param_2,tagSIZE *param_3,ulong param_4,HBITMAP__ **param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int y;
  int iVar4;
  HDC hdc;
  HBITMAP h;
  undefined1 hdc_00 [8];
  undefined1 hdc_01 [8];
  HBRUSH hbr;
  int x;
  undefined1 auStackY_1c8 [32];
  HBITMAP__ *local_168;
  GdiException local_160;
  HBRUSH local_148;
  HBITMAP local_140;
  Graphics local_138;
  void *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  AutoRestoreDC local_f8;
  AutoRestoreDC local_e8;
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined8 local_c8;
  HDC local_c0;
  ShadowPainter local_b8;
  RECT local_88;
  undefined1 local_78 [12];
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1c8;
  local_148 = (HBRUSH)CONCAT44(local_148._4_4_,param_4);
  iVar3 = param_3->cx;
  iVar1 = param_3->cy;
  *param_5 = (HBITMAP__ *)0x0;
  local_168 = (HBITMAP__ *)0x0;
  ScaleImage(param_1,iVar3 + -0xc,iVar1 + -0xe,&local_168);
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  iVar3 = GetObjectW(local_168,0x20,&local_118);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_c8 = 0;
  hdc = GetDC((HWND)0x0);
  local_c0 = hdc;
  if (hdc == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_64._0_4_ = 0;
  local_64._4_4_ = 0;
  uStack_5c._0_4_ = 0;
  uStack_5c._4_4_ = 0;
  local_54._0_4_ = 0;
  local_54._4_1_ = '\0';
  local_54._5_1_ = '\0';
  local_54._6_1_ = '\0';
  local_54._7_1_ = '\0';
  local_78._0_4_ = 0x28;
  local_78._4_8_ = *param_3;
  uStack_6c._0_2_ = 1;
  uStack_6c._2_2_ = 0x18;
  uStack_6c._4_4_ = 0;
  local_128 = (void *)0x0;
  h = CreateDIBSection(hdc,(BITMAPINFO *)local_78,0,&local_128,(HANDLE)0x0,0);
  local_140 = h;
  if (h == (HBITMAP)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  hdc_00 = (undefined1  [8])CreateCompatibleDC(hdc);
  local_d8 = hdc_00;
  if (hdc_00 == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  hdc_01 = (undefined1  [8])CreateCompatibleDC(hdc);
  local_d0 = hdc_01;
  if (hdc_01 == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&local_120);
  local_e8.pad_0x0 = hdc_00;
  local_e8.field_0x8._0_4_ = SaveDC((HDC)hdc_00);
  local_f8.pad_0x0 = hdc_01;
  local_f8.field_0x8._0_4_ = SaveDC((HDC)hdc_01);
  SelectObject((HDC)hdc_00,local_168);
  SelectObject((HDC)hdc_01,h);
  iVar3 = local_118._4_4_;
  iVar1 = (int)uStack_110;
  local_88.bottom = param_3->cy;
  local_88.right = param_3->cx;
  x = (local_88.right - local_118._4_4_) / 2;
  y = (local_88.bottom - (int)uStack_110) / 2;
  local_88.left = 0;
  local_88.top = 0;
  hbr = CreateSolidBrush((COLORREF)local_148);
  local_148 = hbr;
  iVar4 = FillRect((HDC)hdc_01,&local_88,hbr);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  BitBlt((HDC)hdc_01,x,y,local_118._4_4_,(int)uStack_110,(HDC)hdc_00,0,0,0xcc0020);
  local_160.pad_0x0._0_4_ = x + -1;
  local_160.pad_0x0._4_4_ = y + -1;
  local_160.pad_0x0._8_4_ = iVar3 + 2;
  local_160.pad_0x0._12_4_ = iVar1 + 2;
  DrawEmptyRect((HDC__ *)hdc_01,(Rect *)&local_160,1,0xffffff);
  local_160.pad_0x0._0_4_ = x + -2;
  local_160.pad_0x0._4_4_ = y + -2;
  local_160.pad_0x0._8_4_ = iVar3 + 4;
  local_160.pad_0x0._12_4_ = iVar1 + 4;
  DrawEmptyRect((HDC__ *)hdc_01,(Rect *)&local_160,1,0x9f9f9f);
  bVar2 = UIBase::IsHighContrastOn();
  if (!bVar2) {
    Gdiplus::Graphics::Graphics(&local_138,(HDC__ *)hdc_01);
    iVar3 = (int)local_138.field_0x8;
    local_138.field_0x8._0_4_ = 0;
    if (iVar3 != 0) {
      Base::GdiException::GdiException(&local_160,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_160,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipUtil::ShadowPainter::ShadowPainter(&local_b8,4,100.0,0x5a000000);
    GdipUtil::ShadowPainter::ShadowRect(&local_b8,&local_138,(Rect *)&local_160,1,2,1);
    local_b8.field_0x18 = &Gdiplus::Bitmap::_vftable_;
    GdipDisposeImage(local_b8.pad_0x20);
    GdipDeleteGraphics(local_138.pad_0x0);
  }
  if (hbr != (HBRUSH)0x0) {
    DeleteObject(hbr);
  }
  AutoRestoreDC::~AutoRestoreDC(&local_f8);
  AutoRestoreDC::~AutoRestoreDC(&local_e8);
  local_140 = (HBITMAP)0x0;
  *param_5 = h;
  GdiplusShutdown(local_120);
  DeleteDC((HDC)hdc_01);
  DeleteDC((HDC)hdc_00);
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_140);
  ReleaseDC((HWND)0x0,hdc);
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_168);
  return;
}

// ==========================================================================
// CallPluginInitialize
// Address: 18005f7a8   Size: 40 bytes
// Mangled: ?CallPluginInitialize@@YAJAEBU_GUID@@PEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@PEAUIPhotoAcquirePlugin@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CallPluginInitialize(struct _GUID const & __ptr64,struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64,struct IPhotoAcquirePlugin * __ptr64) */

long __cdecl
CallPluginInitialize
          (_GUID *param_1,IPhotoAcquireSource *param_2,IPhotoAcquireProgressCB *param_3,
          IPhotoAcquirePlugin *param_4)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
  return lVar1;
}

// ==========================================================================
// UserInputDialog_DoModal
// Address: 180062018   Size: 178 bytes
// Mangled: ?UserInputDialog_DoModal@@YA_JPEAVUserInputStringInfo@@PEAUHWND__@@@Z
// ==========================================================================
/* __int64 __cdecl UserInputDialog_DoModal(class UserInputStringInfo * __ptr64,struct HWND__ *
   __ptr64) */

__int64 __cdecl UserInputDialog_DoModal(UserInputStringInfo *param_1,HWND__ *param_2)

{
  __int64 _Var1;
  __int64 in_R8;
  undefined1 local_a8 [72];
  undefined8 local_60;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  UserInputStringInfo *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (param_1 == (UserInputStringInfo *)0x0) {
    _Var1 = 2;
  }
  else {
    PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
              ((PhotoAcquireFakeTaskDialogMessageMap *)local_a8);
    local_60 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_a8._0_8_ = &UserInputDialog::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
    local_a8._64_8_ =
         &UserInputDialog::_vftable__for__ATL__CDialogImpl<UserInputDialog,ATL::CWindow>__;
    local_18 = 0;
    local_20 = 0;
    local_28 = param_1;
    _Var1 = ATL::CDialogImpl<UserInputDialog,ATL::CWindow>::DoModal
                      ((CDialogImpl<UserInputDialog,ATL::CWindow> *)(local_a8 + 0x40),param_2,in_R8)
    ;
    local_a8._0_8_ = &UserInputDialog::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
    local_a8._64_8_ =
         &UserInputDialog::_vftable__for__ATL__CDialogImpl<UserInputDialog,ATL::CWindow>__;
    PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
    ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
              ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)local_a8);
  }
  return _Var1;
}

// ==========================================================================
// UserInputString_CreateInstance
// Address: 180062a54   Size: 174 bytes
// Mangled: ?UserInputString_CreateInstance@@YAJPEBGIII0W4tagUSER_INPUT_STRING_TYPE@@I0PEAUHICON__@@PEAUHBITMAP__@@PEAPEAUIUserInputString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UserInputString_CreateInstance(unsigned short const * __ptr64,unsigned int,unsigned
   int,unsigned int,unsigned short const * __ptr64,enum tagUSER_INPUT_STRING_TYPE,unsigned
   int,unsigned short const * __ptr64,struct HICON__ * __ptr64,struct HBITMAP__ * __ptr64,struct
   IUserInputString * __ptr64 * __ptr64) */

long __cdecl
UserInputString_CreateInstance
          (ushort *param_1,uint param_2,uint param_3,uint param_4,ushort *param_5,
          tagUSER_INPUT_STRING_TYPE param_6,uint param_7,ushort *param_8,HICON__ *param_9,
          HBITMAP__ *param_10,IUserInputString **param_11)

{
  UserInputString *pUVar1;
  long lVar2;
  undefined4 in_register_00000014;
  ushort *puVar3;
  UserInputString *local_res8;
  uint in_stack_ffffffffffffffb8;
  ushort *in_stack_ffffffffffffffc0;
  tagUSER_INPUT_STRING_TYPE in_stack_ffffffffffffffc8;
  uint in_stack_ffffffffffffffd0;
  HBITMAP__ *in_stack_ffffffffffffffe0;
  
  puVar3 = (ushort *)CONCAT44(in_register_00000014,param_2);
  local_res8 = (UserInputString *)0x0;
  *param_11 = (IUserInputString *)0x0;
  lVar2 = ATL::CComObject<UserInputString>::CreateInstance
                    ((CComObject<class_UserInputString> **)&local_res8);
  pUVar1 = local_res8;
  if (-1 < lVar2) {
    lVar2 = UserInputString::Initialize
                      (local_res8,puVar3,param_3,param_4,in_stack_ffffffffffffffb8,
                       in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0
                       ,param_9,in_stack_ffffffffffffffe0,param_8);
    if (lVar2 < 0) {
      if (pUVar1 == (UserInputString *)0x0) {
        return lVar2;
      }
    }
    else {
      lVar2 = (*pUVar1->vftable->_o__purecall)
                        (pUVar1,&_GUID_00f243a1_205b_45ba_ae26_abbc53aa7a6f,param_11);
      if (-1 < lVar2) {
        return lVar2;
      }
    }
    (*pUVar1->vftable->_scalar_deleting_destructor_)(pUVar1,1);
  }
  return lVar2;
}

// ==========================================================================
// UserInputStringWindow_Create
// Address: 1800633a0   Size: 227 bytes
// Mangled: ?UserInputStringWindow_Create@@YAJPEAUHWND__@@PEAPEAVUserInputStringWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UserInputStringWindow_Create(struct HWND__ * __ptr64,class UserInputStringWindow *
   __ptr64 * __ptr64) */

long __cdecl UserInputStringWindow_Create(HWND__ *param_1,UserInputStringWindow **param_2)

{
  UserInputStringWindow *this;
  HWND__ *pHVar1;
  long lVar2;
  __int64 in_R8;
  
  *param_2 = (UserInputStringWindow *)0x0;
  lVar2 = 0;
  this = BasePrivate::New(0x98,true);
  if (this == (UserInputStringWindow *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
              ((PhotoAcquireFakeTaskDialogMessageMap *)this);
    this->field_0x48 = 0;
    *(undefined8 *)(this->pad_0x50 + 0x18) = 0;
    *(undefined8 *)(this->pad_0x50 + 0x20) = 0;
    *(undefined4 *)(this->pad_0x50 + 0x28) = 0;
    *(undefined ***)this->pad_0x0 =
         &UserInputStringWindow::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
    this->field_0x40 =
         &UserInputStringWindow::
          _vftable__for__ATL__CDialogImpl<UserInputStringWindow,ATL::CWindow>__;
    this->field_0x80 = 0;
    this->field_0x90 = 0;
    *(undefined1 *)&this->field_0x8 = 0;
    this->field_0x88 = 0;
    pHVar1 = ATL::CDialogImpl<UserInputStringWindow,ATL::CWindow>::Create
                       ((CDialogImpl<UserInputStringWindow,ATL::CWindow> *)&this->field_0x40,param_1
                        ,in_R8);
    if (pHVar1 == (HWND__ *)0x0) {
      lVar2 = -0x7fffbffb;
    }
    else {
      *param_2 = this;
      this = (UserInputStringWindow *)0x0;
    }
  }
  if (this != (UserInputStringWindow *)0x0) {
    (*(*(PhotoAcquireFakeTaskDialogMessageMap_vtbl **)this->pad_0x0)->_vector_deleting_destructor_)
              (this,1);
  }
  return lVar2;
}

// ==========================================================================
// WpdAttachmentItem_CreateInstance
// Address: 180063a5c   Size: 179 bytes
// Mangled: ?WpdAttachmentItem_CreateInstance@@YAJPEAUIPortableDevice@@PEBG1AEBU_tagpropertykey@@PEAPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WpdAttachmentItem_CreateInstance(struct IPortableDevice * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,struct _tagpropertykey const & __ptr64,struct
   IPhotoAcquireItem * __ptr64 * __ptr64) */

long __cdecl
WpdAttachmentItem_CreateInstance
          (IPortableDevice *param_1,ushort *param_2,ushort *param_3,_tagpropertykey *param_4,
          IPhotoAcquireItem **param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  IPhotoAcquireItem **ppIVar4;
  IPhotoAcquireItem **ppIVar5;
  long lVar6;
  
  ppIVar4 = param_5;
  param_5 = (IPhotoAcquireItem **)0x0;
  *ppIVar4 = (IPhotoAcquireItem *)0x0;
  lVar6 = ATL::CComObject<WpdAttachmentItem>::CreateInstance
                    ((CComObject<class_WpdAttachmentItem> **)&param_5);
  ppIVar5 = param_5;
  if (-1 < lVar6) {
    lVar6 = AcquisitionHelpers::AssignBaseString((String *)(param_5 + 3),param_2);
    if (-1 < lVar6) {
      lVar6 = AcquisitionHelpers::AssignBaseString((String *)(ppIVar5 + 4),param_3);
      if (-1 < lVar6) {
        uVar1 = *(undefined4 *)&(param_4->fmtid).Data2;
        uVar2 = *(undefined4 *)(param_4->fmtid).Data4;
        uVar3 = *(undefined4 *)((param_4->fmtid).Data4 + 4);
        *(ulong *)(ppIVar5 + 5) = (param_4->fmtid).Data1;
        *(undefined4 *)((longlong)ppIVar5 + 0x2c) = uVar1;
        *(undefined4 *)(ppIVar5 + 6) = uVar2;
        *(undefined4 *)((longlong)ppIVar5 + 0x34) = uVar3;
        *(DWORD *)(ppIVar5 + 7) = param_4->pid;
        if ((IPortableDevice *)ppIVar5[2] != param_1) {
          ATL::AtlComPtrAssign((IUnknown **)(ppIVar5 + 2),(IUnknown *)param_1);
        }
        lVar6 = (**(code **)*ppIVar5)(ppIVar5,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,ppIVar4);
      }
    }
  }
  return lVar6;
}

// ==========================================================================
// GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
// Address: 180064128   Size: 198 bytes
// ==========================================================================
undefined8
GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
          (void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ceba8 != '\0') {
LAB_180064137:
                    /* WARNING: Could not recover jumptable at 0x000180064143. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1800cf348);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800cf438);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800cf430);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800cf348);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800cf288);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ceba8 = '\x01';
            goto LAB_180064137;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>
// Address: 1800641fc   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ceba8 != '\0') {
LAB_18006420b:
                    /* WARNING: Could not recover jumptable at 0x000180064217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1800cf438);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800cf438);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800cf430);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800cf348);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800cf288);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ceba8 = '\x01';
            goto LAB_18006420b;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>
// Address: 1800642d0   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ceba8 != '\0') {
LAB_1800642df:
                    /* WARNING: Could not recover jumptable at 0x0001800642eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1800cf288);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800cf438);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800cf430);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800cf348);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800cf288);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ceba8 = '\x01';
            goto LAB_1800642df;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>
// Address: 1800643a4   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ceba8 != '\0') {
LAB_1800643b3:
                    /* WARNING: Could not recover jumptable at 0x0001800643bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1800cf430);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800cf438);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800cf430);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800cf348);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800cf288);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ceba8 = '\x01';
            goto LAB_1800643b3;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressSingle
// Address: 180064478   Size: 52 bytes
// ==========================================================================
bool GetProcAddressSingle(HMODULE param_1,LPCSTR param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  FARPROC Ptr;
  PVOID pvVar2;
  
  Ptr = GetProcAddress(param_1,param_2);
  uVar1 = (char)Ptr;
  if (Ptr != (FARPROC)0x0) {
    pvVar2 = EncodePointer(Ptr);
    *param_3 = pvVar2;
    uVar1 = true;
  }
  return (bool)uVar1;
}

// ==========================================================================
// __AllocStdCallThunk_cmn
// Address: 1800644b4   Size: 222 bytes
// Mangled: ?__AllocStdCallThunk_cmn@@YAPEAXXZ
// ==========================================================================
/* void * __ptr64 __cdecl __AllocStdCallThunk_cmn(void) */

void * __cdecl __AllocStdCallThunk_cmn(void)

{
  undefined8 uVar1;
  PSLIST_ENTRY p_Var2;
  PSLIST_ENTRY p_Var3;
  
  if ((__AtlThunkPool != (_SLIST_HEADER *)0x0) || (uVar1 = __InitializeThunkPool(), (int)uVar1 != 0)
     ) {
    p_Var2 = InterlockedPopEntrySList(__AtlThunkPool);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var2->Next = (PSLIST_ENTRY)0x0;
      p_Var2[1].Next = (PSLIST_ENTRY)0x0;
      *(undefined4 *)&p_Var2[2].Next = 0;
      *(undefined2 *)((longlong)&p_Var2[2].Next + 4) = 0;
      return p_Var2;
    }
    p_Var2 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var3 = InterlockedPopEntrySList(__AtlThunkPool);
      if (p_Var3 != (PSLIST_ENTRY)0x0) {
        VirtualFree(p_Var2,0,0x8000);
        return p_Var3;
      }
      p_Var3 = p_Var2 + 0x1fc;
      do {
        InterlockedPushEntrySList(__AtlThunkPool,p_Var2);
        p_Var2 = p_Var2 + 4;
      } while (p_Var2 < p_Var3);
      return p_Var2;
    }
  }
  return (void *)0x0;
}

// ==========================================================================
// __FreeStdCallThunk_cmn
// Address: 18006459c   Size: 36 bytes
// Mangled: ?__FreeStdCallThunk_cmn@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl __FreeStdCallThunk_cmn(void * __ptr64) */

void __cdecl __FreeStdCallThunk_cmn(void *param_1)

{
  if (param_1 != (void *)0x0) {
    InterlockedPushEntrySList(__AtlThunkPool,param_1);
  }
  return;
}

// ==========================================================================
// __InitializeThunkPool
// Address: 1800645c8   Size: 141 bytes
// ==========================================================================
undefined8 __InitializeThunkPool(void)

{
  longlong *plVar1;
  void *pvVar2;
  HANDLE pvVar3;
  LPVOID lpMem;
  _SLIST_HEADER *p_Var4;
  bool bVar5;
  
  pvVar2 = ProcessEnvironmentBlock;
  p_Var4 = *(_SLIST_HEADER **)((longlong)ProcessEnvironmentBlock + 0x40);
  if (p_Var4 == (_SLIST_HEADER *)0x0) {
    pvVar3 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar3,8,0x10);
    if (lpMem == (LPVOID)0x0) {
      return 0;
    }
    plVar1 = (longlong *)((longlong)pvVar2 + 0x40);
    LOCK();
    bVar5 = *plVar1 == 0;
    if (bVar5) {
      *plVar1 = (longlong)lpMem;
    }
    UNLOCK();
    if (!bVar5) {
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,lpMem);
    }
    p_Var4 = *(_SLIST_HEADER **)((longlong)pvVar2 + 0x40);
  }
  __AtlThunkPool = p_Var4;
  return 1;
}

// ==========================================================================
// AtlThunk_AllocateData
// Address: 18006465c   Size: 138 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint * AtlThunk_AllocateData(void)

{
  HANDLE pvVar1;
  uint *lpMem;
  code *pcVar2;
  void *pvVar3;
  
  pvVar1 = GetProcessHeap();
  lpMem = HeapAlloc(pvVar1,8,0x10);
  if (lpMem != (uint *)0x0) {
    pcVar2 = (code *)GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>();
    *lpMem = (uint)(pcVar2 == (code *)0x0);
    if (pcVar2 == (code *)0x0) {
      pvVar3 = __AllocStdCallThunk_cmn();
    }
    else {
      pvVar3 = (void *)(*pcVar2)();
    }
    *(void **)(lpMem + 2) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      return lpMem;
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  return (uint *)0x0;
}

// ==========================================================================
// AtlThunk_DataToCode
// Address: 1800646f0   Size: 73 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

longlong AtlThunk_DataToCode(int *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1 == (int *)0x0) || (lVar2 = *(longlong *)(param_1 + 2), lVar2 == 0)) {
    lVar2 = 0;
  }
  else if (*param_1 == 0) {
    pcVar1 = (code *)GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
                               ();
    lVar2 = 0;
    if (pcVar1 != (code *)0x0) {
      lVar2 = (*pcVar1)(*(undefined8 *)(param_1 + 2));
    }
  }
  return lVar2;
}

// ==========================================================================
// AtlThunk_FreeData
// Address: 180064740   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_FreeData(int *param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  
  if (param_1 != (int *)0x0) {
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      if (*param_1 == 0) {
        pcVar1 = (code *)GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>();
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(*(undefined8 *)(param_1 + 2));
        }
      }
      else {
        __FreeStdCallThunk_cmn(*(void **)(param_1 + 2));
      }
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

// ==========================================================================
// AtlThunk_InitData
// Address: 1800647a4   Size: 161 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_InitData(int *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 *lpBaseAddress;
  HANDLE hProcess;
  code *pcVar1;
  
  if ((param_1 != (int *)0x0) &&
     (lpBaseAddress = *(undefined2 **)(param_1 + 2), lpBaseAddress != (undefined2 *)0x0)) {
    if (*param_1 == 0) {
      pcVar1 = (code *)GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>
                                 ();
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined8 *)(param_1 + 2),param_2,param_3);
      }
    }
    else {
      *lpBaseAddress = 0xb948;
      *(undefined8 *)(lpBaseAddress + 1) = param_3;
      lpBaseAddress[5] = 0xb848;
      *(undefined8 *)(lpBaseAddress + 6) = param_2;
      lpBaseAddress[10] = 0xe0ff;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpBaseAddress,0x16);
    }
  }
  return;
}

// ==========================================================================
// FUN_1800648b0
// Address: 1800648b0   Size: 28 bytes
// ==========================================================================
undefined8 FUN_1800648b0(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// MemoryAlloc
// Address: 1800648d4   Size: 41 bytes
// Mangled: ?MemoryAlloc@@YAPEAX_K@Z
// ==========================================================================
/* void * __ptr64 __cdecl MemoryAlloc(unsigned __int64) */

void * __cdecl MemoryAlloc(__uint64 param_1)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800648f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapAlloc(hHeap,0,param_1);
  return pvVar1;
}

// ==========================================================================
// MemoryFree
// Address: 180064908   Size: 41 bytes
// Mangled: ?MemoryFree@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl MemoryFree(void * __ptr64) */

void __cdecl MemoryFree(void *param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018006492a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

// ==========================================================================
// FUN_180064940
// Address: 180064940   Size: 4 bytes
// ==========================================================================
undefined8 FUN_180064940(void)

{
  return 0xffffffff;
}

// ==========================================================================
// RtlUIntAdd
// Address: 1800649a4   Size: 22 bytes
// ==========================================================================
uint RtlUIntAdd(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0xffffffff;
  if (uVar1 >= param_1) {
    uVar2 = uVar1;
  }
  *param_3 = uVar2;
  return -(uint)(uVar1 < param_1) & 0xc0000095;
}

// ==========================================================================
// RtlULongLongAdd
// Address: 1800649c4   Size: 26 bytes
// ==========================================================================
uint RtlULongLongAdd(ulonglong param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0xffffffffffffffff;
  if (uVar1 >= param_1) {
    uVar2 = uVar1;
  }
  *param_3 = uVar2;
  return -(uint)(uVar1 < param_1) & 0xc0000095;
}

// ==========================================================================
// StringCchLengthW
// Address: 1800649e8   Size: 27 bytes
// ==========================================================================
HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  HRESULT HVar1;
  
  HVar1 = StringLengthWorkerW(psz,cchMax,pcchLength);
  if ((HVar1 < 0) && (pcchLength != (size_t *)0x0)) {
    *pcchLength = 0;
  }
  return HVar1;
}

// ==========================================================================
// StringLengthWorkerW
// Address: 180064a0c   Size: 69 bytes
// ==========================================================================
HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  uint uVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  
  pwVar2 = L"CaptureWizard-HiDef";
  lVar3 = 0x7fffffff;
  do {
    if (*pwVar2 == L'\0') break;
    pwVar2 = pwVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  uVar1 = ~-(uint)(lVar3 != 0) & 0x80070057;
  if (pcchLength != (size_t *)0x0) {
    if (lVar3 != 0) {
      *pcchLength = 0x7fffffff - lVar3;
      return uVar1;
    }
    *pcchLength = 0;
  }
  return uVar1;
}

// ==========================================================================
// FreeMediaType
// Address: 180064a5c   Size: 51 bytes
// Mangled: ?FreeMediaType@@YAXAEAU_AMMediaType@@@Z
// ==========================================================================
/* void __cdecl FreeMediaType(struct _AMMediaType & __ptr64) */

void __cdecl FreeMediaType(_AMMediaType *param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    CoTaskMemFree(*(LPVOID *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

// ==========================================================================
// WICGetTransformOptionFromMetadata
// Address: 180065cf4   Size: 217 bytes
// Mangled: ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICGetTransformOptionFromMetadata(struct IWICMetadataQueryReader * __ptr64,enum
   WICBitmapTransformOptions * __ptr64) */

long __cdecl
WICGetTransformOptionFromMetadata
          (IWICMetadataQueryReader *param_1,WICBitmapTransformOptions *param_2)

{
  int iVar1;
  short local_28 [16];
  
  *param_2 = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,L"System.Photo.Orientation",local_28);
  if ((iVar1 == -0x7767d0c0) || (local_28[0] != 0x12)) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    if (local_28[4] != 1) {
      if (local_28[4] == 2) {
        *param_2 = 8;
        goto LAB_180065daf;
      }
      if (local_28[4] == 3) {
        *param_2 = 2;
        goto LAB_180065daf;
      }
      if (local_28[4] == 4) {
        *param_2 = 0x10;
        goto LAB_180065daf;
      }
      if (local_28[4] == 5) {
        *param_2 = 0x11;
        goto LAB_180065daf;
      }
      if (local_28[4] == 6) {
        *param_2 = 1;
        goto LAB_180065daf;
      }
      if (local_28[4] == 7) {
        *param_2 = 0x13;
        goto LAB_180065daf;
      }
      if (local_28[4] == 8) {
        *param_2 = 3;
        goto LAB_180065daf;
      }
    }
    *param_2 = 0;
  }
LAB_180065daf:
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

// ==========================================================================
// WICIsOrientationSupported
// Address: 180065dd4   Size: 240 bytes
// Mangled: ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl WICIsOrientationSupported(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl WICIsOrientationSupported(IWICBitmapDecoder *param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38 = 0xfec14e3f;
  uStack_34 = 0x4736427a;
  local_30 = 0xed27e6aa;
  uStack_2c = 0x2293f684;
  local_28 = 0;
  lStack_20 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,&local_28);
  bVar2 = false;
  if (-1 < iVar1) {
    lVar3 = local_28 + -0x4fc5566219e4a5aa;
    if (lVar3 == 0) {
      lVar3 = lStack_20 + -0x57108e025817c0a0;
    }
    if (lVar3 != 0) {
      lVar3 = local_28 + -0x41c438c0f3ff6d0d;
      if (lVar3 == 0) {
        lVar3 = lStack_20 + 0x7b840edbc7e0014f;
      }
      if (lVar3 != 0) {
        lVar3 = local_28 + -0x405b6787e1e62521;
        if (lVar3 == 0) {
          lVar3 = lStack_20 + -0x3f76b515075039a3;
        }
        if (lVar3 != 0) {
          lVar3 = local_28 + -0x433cf19cfe99ce60;
          if (lVar3 == 0) {
            lVar3 = lStack_20 + -0x21caa9efac00aea3;
          }
          if (lVar3 != 0) {
            local_28 = local_28 - CONCAT44(uStack_34,local_38);
            if (local_28 == 0) {
              local_28 = lStack_20 - CONCAT44(uStack_2c,local_30);
            }
            if (local_28 != 0) {
              return false;
            }
          }
        }
      }
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// StringCchPrintfA
// Address: 18006644c   Size: 102 bytes
// Mangled: ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
// ==========================================================================
/* long __cdecl StringCchPrintfA(char * __ptr64,unsigned __int64,char const * __ptr64,...) */

long __cdecl StringCchPrintfA(char *param_1,__uint64 param_2,char *param_3,...)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    local_res20 = in_R9;
    iVar1 = _vsnprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  return lVar2;
}

// ==========================================================================
// IsolationAwareDefSubclassProc
// Address: 180070d7c   Size: 273 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

longlong IsolationAwareDefSubclassProc
                   (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  _func___int64_HWND___ptr_uint___uint64___int64 *p_Var3;
  __int64 _Var4;
  ULONG_PTR local_28;
  __int64 local_20;
  
  p_Var3 = `IsolationAwareDefSubclassProc'::__l2::s_pfn;
  _Var4 = 0;
  local_20 = 0;
  local_28 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_28);
    bVar1 = false;
    if ((int)uVar2 != 0) goto LAB_180070dcf;
  }
  else {
LAB_180070dcf:
    bVar1 = true;
  }
  if (!bVar1) {
    return 0;
  }
  if (p_Var3 == (_func___int64_HWND___ptr_uint___uint64___int64 *)0x0) {
    p_Var3 = (_func___int64_HWND___ptr_uint___uint64___int64 *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("DefSubclassProc");
    if (p_Var3 == (_func___int64_HWND___ptr_uint___uint64___int64 *)0x0) goto LAB_180070e31;
    `IsolationAwareDefSubclassProc'::__l2::s_pfn = p_Var3;
  }
  _Var4 = (*p_Var3)(param_1,param_2,param_3,param_4);
  local_20 = _Var4;
LAB_180070e31:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (_Var4 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_28);
    if (_Var4 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return _Var4;
}

// ==========================================================================
// IsolationAwareRemoveWindowSubclass
// Address: 180070e94   Size: 256 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareRemoveWindowSubclass(HWND__ *param_1,undefined8 param_2,__uint64 param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64
  *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareRemoveWindowSubclass'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64
                 *)0x0) {
    p_Var3 = (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64
              *)CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("RemoveWindowSubclass");
    if (p_Var3 == (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64
                   *)0x0) goto LAB_180070f28;
    `IsolationAwareRemoveWindowSubclass'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,UIBase::SetWindowSubclassMessageMapProc,param_3);
LAB_180070f28:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareSetWindowSubclass
// Address: 180070f9c   Size: 259 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareSetWindowSubclass
                    (HWND__ *param_1,undefined8 param_2,__uint64 param_3,__uint64 param_4)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64___uint64
  *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareSetWindowSubclass'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64___uint64
                 *)0x0) {
    p_Var3 = (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64___uint64
              *)CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("SetWindowSubclass");
    if (p_Var3 == (_func_int_HWND___ptr__func___int64_HWND___ptr_uint___uint64___int64___uint64___uint64_ptr___uint64___uint64
                   *)0x0) goto LAB_180071035;
    `IsolationAwareSetWindowSubclass'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,UIBase::SetWindowSubclassMessageMapProc,param_3,param_4);
LAB_180071035:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// GetAspectRatio
// Address: 180072ba4   Size: 48 bytes
// ==========================================================================
ulonglong GetAspectRatio(Image *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Gdiplus::Image::GetWidth(param_1);
  uVar2 = Gdiplus::Image::GetHeight(param_1);
  return (ulonglong)(uVar1 * 100) / (ulonglong)uVar2;
}

// ==========================================================================
// DrawTaskDialogControlBar
// Address: 18008cc70   Size: 452 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void DrawTaskDialogControlBar(HWND param_1,HDC param_2,LPCRECT param_3)

{
  HBRUSH hbr;
  bool bVar1;
  HRESULT HVar2;
  HTHEME hTheme;
  HBRUSH pHVar3;
  undefined1 auStackY_88 [32];
  ulong local_58;
  ulong local_54;
  HBRUSH local_50;
  undefined8 local_48;
  LONG LStack_40;
  LONG LStack_3c;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_88;
  bVar1 = UIBase::IsHighContrastOn();
  if ((!bVar1) && (hTheme = OpenThemeData(param_1,L"TASKDIALOG"), hTheme != (HTHEME)0x0)) {
    HVar2 = DrawThemeBackground(hTheme,param_2,8,0,param_3,(LPCRECT)0x0);
    CloseThemeData(hTheme);
    if (-1 < HVar2) {
      return;
    }
  }
  local_48 = (HBRUSH)0x0;
  local_50 = (HBRUSH)0x0;
  local_58 = 0;
  local_54 = 0;
  GetTaskDialogControlBarFallbackColors(&local_58,&local_54);
  pHVar3 = CreateSolidBrush((local_58 >> 8 & 0xff) << 8 | local_58 >> 0x10 & 0xff |
                            (local_58 & 0xff) << 0x10);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_48,
             (HFONT__ *)pHVar3);
  pHVar3 = CreateSolidBrush((local_54 >> 8 & 0xff) << 8 | local_54 >> 0x10 & 0xff |
                            (local_54 & 0xff) << 0x10);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_50,
             (HFONT__ *)pHVar3);
  hbr = local_48;
  pHVar3 = local_50;
  if (local_48 != (HBRUSH)0x0) {
    if (local_50 == (HBRUSH)0x0) goto LAB_18008ce09;
    local_48._0_4_ = param_3->left;
    LStack_40 = param_3->right;
    LStack_3c = param_3->bottom;
    local_48._4_4_ = param_3->top + 1;
    FillRect(param_2,(RECT *)&local_48,hbr);
    LStack_3c = local_48._4_4_;
    local_48 = (HBRUSH)CONCAT44(local_48._4_4_ + -1,(LONG)local_48);
    FillRect(param_2,(RECT *)&local_48,pHVar3);
  }
  if (pHVar3 != (HBRUSH)0x0) {
    DeleteObject(pHVar3);
  }
LAB_18008ce09:
  if (hbr != (HBRUSH)0x0) {
    DeleteObject(hbr);
  }
  return;
}

// ==========================================================================
// GetTaskDialogColors
// Address: 18008ce3c   Size: 469 bytes
// Mangled: ?GetTaskDialogColors@@YAXPEAUHWND__@@PEAK11@Z
// ==========================================================================
/* void __cdecl GetTaskDialogColors(struct HWND__ * __ptr64,unsigned long * __ptr64,unsigned long *
   __ptr64,unsigned long * __ptr64) */

void __cdecl GetTaskDialogColors(HWND__ *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  HTHEME hTheme;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  ulong local_28;
  ulong local_24;
  ulong local_20 [2];
  
  puVar8 = param_3;
  bVar1 = UIBase::IsHighContrastOn();
  iVar7 = (int)puVar8;
  if (bVar1) {
    uVar2 = GdipUtil::GetSysGdiplusColor(5,0xff);
    *param_2 = uVar2;
    uVar2 = GdipUtil::GetSysGdiplusColor(0xf,0xff);
    *param_3 = uVar2;
    uVar2 = GdipUtil::GetSysGdiplusColor(8,0xff);
    *param_4 = uVar2;
    return;
  }
  hTheme = OpenThemeData(param_1,L"TASKDIALOG");
  if (hTheme != (HTHEME)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20[0] = 0;
    lVar3 = GetThemeArgb(hTheme,1,iVar7,0xeda,&local_28);
    if (((-1 < lVar3) && (lVar3 = GetThemeArgb(hTheme,9,iVar7,0xeda,&local_24), -1 < lVar3)) &&
       (lVar3 = GetThemeArgb(hTheme,2,iVar7,0xedb,local_20), -1 < lVar3)) {
      *param_2 = local_28;
      *param_3 = local_24;
      *param_4 = local_20[0];
      goto LAB_18008cfe3;
    }
  }
  uVar2 = GdipUtil::GetSysGdiplusColor(5,0xff);
  uVar4 = GdipUtil::GetSysGdiplusColor(8,0xff);
  *param_2 = uVar2;
  uVar6 = uVar4 >> 8 & 0xff00ff;
  uVar5 = ((uVar2 >> 8 & 0xff00ff) * 0xf + uVar6) * 0x10;
  *param_3 = (((uVar2 & 0xff00ff) * 0xf + (uVar4 & 0xff00ff) & 0xfffffff) >> 4 ^ uVar5) & 0xff00ff ^
             uVar5;
  uVar2 = GdipUtil::GetSysGdiplusColor(2,0xff);
  uVar5 = (uVar2 >> 8 & 0xff00ff) * 0xb2 + uVar6 * 0x4e;
  *param_4 = ((uVar2 & 0xff00ff) * 0xb2 + (uVar4 & 0xff00ff) * 0x4e >> 8 ^ uVar5) & 0xff00ff ^ uVar5
  ;
  if (hTheme == (HTHEME)0x0) {
    return;
  }
LAB_18008cfe3:
  CloseThemeData(hTheme);
  return;
}

// ==========================================================================
// GetTaskDialogControlBarFallbackColors
// Address: 18008d018   Size: 198 bytes
// Mangled: ?GetTaskDialogControlBarFallbackColors@@YAXPEAK0@Z
// ==========================================================================
/* void __cdecl GetTaskDialogControlBarFallbackColors(unsigned long * __ptr64,unsigned long *
   __ptr64) */

void __cdecl GetTaskDialogControlBarFallbackColors(ulong *param_1,ulong *param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  bVar1 = UIBase::IsHighContrastOn();
  if (bVar1) {
    uVar2 = GdipUtil::GetSysGdiplusColor(0xf,0xff);
    *param_1 = uVar2;
    uVar2 = GdipUtil::GetSysGdiplusColor(0xf,0xff);
  }
  else {
    uVar2 = GdipUtil::GetSysGdiplusColor(5,0xff);
    uVar3 = GdipUtil::GetSysGdiplusColor(8,0xff);
    uVar6 = uVar3 >> 8 & 0xff00ff;
    uVar5 = uVar2 >> 8 & 0xff00ff;
    uVar4 = (uVar5 * 0xf + uVar6) * 0x10;
    *param_1 = (((uVar2 & 0xff00ff) * 0xf + (uVar3 & 0xff00ff) & 0xfffffff) >> 4 ^ uVar4) & 0xff00ff
               ^ uVar4;
    uVar4 = uVar5 * 0xdf + uVar6 * 0x21;
    uVar2 = ((uVar2 & 0xff00ff) * 0xdf + (uVar3 & 0xff00ff) * 0x21 >> 8 ^ uVar4) & 0xff00ff ^ uVar4;
  }
  *param_2 = uVar2;
  return;
}

// ==========================================================================
// GetThemeArgb
// Address: 18008d0e8   Size: 103 bytes
// Mangled: ?GetThemeArgb@@YAJPEAXHHHPEAK@Z
// ==========================================================================
/* long __cdecl GetThemeArgb(void * __ptr64,int,int,int,unsigned long * __ptr64) */

long __cdecl GetThemeArgb(void *param_1,int param_2,int param_3,int param_4,ulong *param_5)

{
  HRESULT HVar1;
  COLORREF local_res18 [4];
  
  local_res18[0] = 0;
  HVar1 = GetThemeColor(param_1,param_2,0,param_4,local_res18);
  if (-1 < HVar1) {
    *param_5 = ((local_res18[0] & 0xff | 0xffffff00) << 8 | (local_res18[0] & 0xffff) >> 8) << 8 |
               local_res18[0] >> 0x10 & 0xff;
  }
  return HVar1;
}

// ==========================================================================
// HandleTaskDialogEraseBackground
// Address: 18008d158   Size: 338 bytes
// Mangled: ?HandleTaskDialogEraseBackground@@YA_JPEAUHWND__@@PEAUHDC__@@IPEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* __int64 __cdecl HandleTaskDialogEraseBackground(struct HWND__ * __ptr64,struct HDC__ *
   __ptr64,unsigned int,int * __ptr64) */

__int64 __cdecl
HandleTaskDialogEraseBackground(HWND__ *param_1,HDC__ *param_2,uint param_3,int *param_4)

{
  undefined8 ho;
  BOOL BVar1;
  HBRUSH pHVar2;
  undefined1 auStack_98 [32];
  ulong local_78;
  ulong local_74;
  int *local_70;
  RECT local_58;
  tagRECT local_48;
  RECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  local_70 = param_4;
  BVar1 = GetClientRect(param_1,&local_48);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  local_38.left = local_48.left;
  local_38.top = local_48.top;
  local_38.right = local_48.right;
  local_38.bottom = local_48.bottom;
  if (param_3 != 0) {
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    local_58.top = local_48.bottom - param_3;
    local_58.left = local_48.left;
    DrawTaskDialogControlBar(param_1,param_2,&local_58);
    local_38.bottom = local_58.top;
  }
  local_78 = 0;
  GetTaskDialogColors(param_1,&local_78,(ulong *)&local_58,&local_74);
  local_58._0_8_ = (HBRUSH)0x0;
  pHVar2 = CreateSolidBrush((local_78 >> 8 & 0xff) << 8 | (local_78 & 0xff) << 0x10 |
                            local_78 >> 0x10 & 0xff);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_58,
             (HFONT__ *)pHVar2);
  ho = local_58._0_8_;
  if ((HBRUSH)local_58._0_8_ == (HBRUSH)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  FillRect(param_2,&local_38,(HBRUSH)local_58._0_8_);
  if ((HBRUSH)ho != (HBRUSH)0x0) {
    DeleteObject((HGDIOBJ)ho);
  }
  return 1;
}

// ==========================================================================
// GetResultFromKnownLastError
// Address: 18008d7d0   Size: 43 bytes
// ==========================================================================
DWORD GetResultFromKnownLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)DVar1) {
    DVar1 = 0x80004005;
  }
  return DVar1;
}

// ==========================================================================
// HasRegisteredMetadataHandler
// Address: 18008d804   Size: 308 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HasRegisteredMetadataHandler(undefined8 param_1)

{
  long lVar1;
  LSTATUS LVar2;
  HRESULT HVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined1 uVar5;
  undefined1 auStackY_688 [32];
  DWORD local_658 [2];
  HKEY local_650;
  CLSID local_648;
  OLECHAR local_638 [264];
  WCHAR local_428 [520];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_688;
  uVar5 = 0;
  lVar1 = StringCchPrintfW((ushort *)local_428,0x208,
                           (ushort *)
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\PropertySystem\\PropertyHandlers\\%ws"
                           ,param_1);
  uVar4 = CONCAT44(extraout_var,lVar1);
  if (-1 < lVar1) {
    local_650 = (HKEY)0x0;
    LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,local_428,0,0x20019,&local_650);
    uVar4 = CONCAT44(extraout_var_00,LVar2);
    if (LVar2 == 0) {
      local_658[0] = 1;
      local_658[1] = 0x208;
      LVar2 = RegQueryValueExW(local_650,L"",(LPDWORD)0x0,local_658,(LPBYTE)local_638,local_658 + 1)
      ;
      uVar5 = 0;
      if ((LVar2 == 0) && (local_658[0] == 1)) {
        local_648.Data1 = 0;
        local_648.Data2 = 0;
        local_648.Data3 = 0;
        local_648.Data4[0] = '\0';
        local_648.Data4[1] = '\0';
        local_648.Data4[2] = '\0';
        local_648.Data4[3] = '\0';
        local_648.Data4[4] = '\0';
        local_648.Data4[5] = '\0';
        local_648.Data4[6] = '\0';
        local_648.Data4[7] = '\0';
        HVar3 = CLSIDFromString(local_638,&local_648);
        uVar5 = 0;
        if (-1 < HVar3) {
          uVar5 = 1;
        }
      }
      LVar2 = RegCloseKey(local_650);
      uVar4 = CONCAT44(extraout_var_01,LVar2);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),uVar5);
}

// ==========================================================================
// SafePathRemoveFileSpec
// Address: 18008e1ec   Size: 82 bytes
// ==========================================================================
undefined4 SafePathRemoveFileSpec(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = lstrlenW(param_1);
  PathRemoveFileSpecW(param_1);
  iVar2 = lstrlenW(param_1);
  uVar3 = 0;
  if (iVar2 == iVar1) {
    uVar3 = 0x80070057;
  }
  return uVar3;
}

// ==========================================================================
// WICCreateCachedOrientedBitmapSource
// Address: 18008e5e8   Size: 303 bytes
// Mangled: ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICCreateCachedOrientedBitmapSource(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapSource * __ptr64,struct IWICMetadataQueryReader * __ptr64,struct IWICBitmapSource *
   __ptr64 * __ptr64) */

long __cdecl
WICCreateCachedOrientedBitmapSource
          (IWICImagingFactory *param_1,IWICBitmapSource *param_2,IWICMetadataQueryReader *param_3,
          IWICBitmapSource **param_4)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  WICBitmapTransformOptions local_res20 [2];
  IWICBitmapSource *local_28;
  longlong *local_20;
  
  *param_4 = (IWICBitmapSource *)0x0;
  local_res20[0] = 0;
  lVar1 = WICGetTransformOptionFromMetadata(param_3,local_res20);
  if (lVar1 < 0) {
    return lVar1;
  }
  if (local_res20[0] == 0) {
    *param_4 = param_2;
    pcVar3 = *(code **)(*(longlong *)param_2 + 8);
    goto LAB_18008e6fc;
  }
  local_28 = (IWICBitmapSource *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (((local_res20[0] & 0x11) == 0) && (local_res20[0] != 2)) {
    lVar1 = (**(code **)(*(longlong *)local_28 + 0x40))(local_28,param_2,local_res20[0]);
LAB_18008e6da:
    if (-1 < lVar1) {
      *param_4 = local_28;
      (**(code **)(*(longlong *)local_28 + 8))();
    }
  }
  else {
    local_20 = (longlong *)0x0;
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,param_2,2,&local_20);
    if (-1 < lVar1) {
      lVar1 = (**(code **)(*(longlong *)local_28 + 0x40))(local_28,local_20,local_res20[0]);
      (**(code **)(*local_20 + 0x10))();
      goto LAB_18008e6da;
    }
  }
  pcVar3 = *(code **)(*(longlong *)local_28 + 0x10);
  param_2 = local_28;
LAB_18008e6fc:
  (*pcVar3)(param_2);
  return lVar1;
}

// ==========================================================================
// WICCreateOrientedBitmapSource
// Address: 18008e720   Size: 178 bytes
// Mangled: ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICCreateOrientedBitmapSource(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapSource * __ptr64,struct IWICMetadataQueryReader * __ptr64,struct IWICBitmapSource *
   __ptr64 * __ptr64) */

long __cdecl
WICCreateOrientedBitmapSource
          (IWICImagingFactory *param_1,IWICBitmapSource *param_2,IWICMetadataQueryReader *param_3,
          IWICBitmapSource **param_4)

{
  long lVar1;
  WICBitmapTransformOptions local_res20 [2];
  IWICBitmapSource *local_18 [2];
  
  *param_4 = (IWICBitmapSource *)0x0;
  local_res20[0] = 0;
  lVar1 = WICGetTransformOptionFromMetadata(param_3,local_res20);
  if (-1 < lVar1) {
    local_18[0] = (IWICBitmapSource *)0x0;
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_18);
    if (-1 < lVar1) {
      lVar1 = (**(code **)(*(longlong *)local_18[0] + 0x40))(local_18[0],param_2,local_res20[0]);
      if (-1 < lVar1) {
        *param_4 = local_18[0];
        (**(code **)(*(longlong *)local_18[0] + 8))();
      }
      (**(code **)(*(longlong *)local_18[0] + 0x10))();
    }
  }
  return lVar1;
}

// ==========================================================================
// __GSHandlerCheck
// Address: 1800905f0   Size: 29 bytes
// ==========================================================================
undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}

// ==========================================================================
// __GSHandlerCheckCommon
// Address: 180090614   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}

// ==========================================================================
// __GSHandlerCheck_EH4
// Address: 180090678   Size: 127 bytes
// ==========================================================================
void __GSHandlerCheck_EH4(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    __CxxFrameHandler4(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __GSHandlerCheck_SEH
// Address: 180090700   Size: 133 bytes
// ==========================================================================
void __GSHandlerCheck_SEH
               (_EXCEPTION_RECORD *param_1,void *param_2,_CONTEXT *param_3,
               _DISPATCHER_CONTEXT *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((param_1->ExceptionFlags & 0x66) != 0) + 1) != 0) {
    __C_specific_handler(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __chkstk
// Address: 1800907a0   Size: 78 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}

// ==========================================================================
// wcscmp
// Address: 1800907f4   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl wcscmp(wchar_t *_Str1,wchar_t *_Str2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800907f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wcscmp(_Str1,_Str2);
  return iVar1;
}

// ==========================================================================
// _CxxThrowException
// Address: 180090800   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x000180090800. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcmp
// Address: 180090818   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180090818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}

// ==========================================================================
// memcpy
// Address: 180090824   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180090824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// memmove
// Address: 180090830   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180090830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 180090860   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 180090880   Size: 2 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000180090880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// _guard_xfg_dispatch_icall_nop
// Address: 1800908a0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_xfg_dispatch_icall_nop(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image$filt$0
// Address: 1800909cf   Size: 23 bytes
// ==========================================================================
bool __scrt_is_nonwritable_in_current_image_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ==========================================================================
// IsolationAwareLoadLibraryExW$fin$0
// Address: 180090b41   Size: 105 bytes
// ==========================================================================
void IsolationAwareLoadLibraryExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk$fin$0
// Address: 180090bb1   Size: 34 bytes
// ==========================================================================
void WinbaseIsolationAwarePrivatetRgzlnPgpgk_fin_0(undefined8 param_1,longlong param_2)

{
  DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// AutoplayComServerW$dtor$0
// Address: 180090c55   Size: 12 bytes
// ==========================================================================
void AutoplayComServerW_dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(param_2 + 0x34));
  return;
}

// ==========================================================================
// AutoplayComServerW$dtor$1
// Address: 180090c67   Size: 12 bytes
// ==========================================================================
void AutoplayComServerW_dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
            ((PtrRef<PhotoAcquireAutoPlayHWEventHandler> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// AutoplayComServerW$catch$10
// Address: 180090ca4   Size: 63 bytes
// ==========================================================================
undefined8 AutoplayComServerW_catch_10(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY$fin$0
// Address: 1800924f8   Size: 99 bytes
// ==========================================================================
void CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_fin_0
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  DWORD dwErrCode;
  
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (*(int *)(param_2 + 0x20) != 0)) {
    lVar1 = *(longlong *)(param_2 + 0x28);
    if (lVar1 == 0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (lVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareDialogBoxParamW$fin$0
// Address: 180092562   Size: 106 bytes
// ==========================================================================
void IsolationAwareDialogBoxParamW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x30) != -1;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_Create$fin$0
// Address: 1800925d3   Size: 105 bytes
// ==========================================================================
void IsolationAwareImageList_Create_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x38) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x30));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_Destroy$fin$0
// Address: 180092643   Size: 104 bytes
// ==========================================================================
void IsolationAwareImageList_Destroy_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_GetIconSize$fin$0
// Address: 1800926b2   Size: 104 bytes
// ==========================================================================
void IsolationAwareImageList_GetIconSize_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_ReplaceIcon$fin$0
// Address: 180092721   Size: 105 bytes
// ==========================================================================
void IsolationAwareImageList_ReplaceIcon_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != -1;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x58));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// PhotoAndVideoAcquireW$dtor$0
// Address: 180092791   Size: 12 bytes
// ==========================================================================
void PhotoAndVideoAcquireW_dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(param_2 + 0x44));
  return;
}

// ==========================================================================
// PhotoAndVideoAcquireW$catch$41
// Address: 1800927b5   Size: 228 bytes
// ==========================================================================
undefined8 PhotoAndVideoAcquireW_catch_41(undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  if (lVar2 == -0x7ff8ffa9) {
    pCVar3 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x38),(IAtlStringMgr *)pCVar3);
    lVar2 = AcquisitionHelpers::LoadBaseString(0x85,(String *)(param_2 + 0x38));
    if (-1 < lVar2) {
      pCVar3 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x70),(IAtlStringMgr *)pCVar3);
      lVar2 = AcquisitionHelpers::LoadBaseString(0x6a,(String *)(param_2 + 0x70));
      puVar1 = *(ushort **)(param_2 + 0x70);
      if (-1 < lVar2) {
        AcquisitionHelpers::CenteredMessageBox
                  ((HWND__ *)0x0,*(ushort **)(param_2 + 0x38),puVar1,0x10);
      }
      ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
    }
    ATL::CStringData::Release((CStringData *)(*(longlong *)(param_2 + 0x38) + -0x18));
  }
  else {
    Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

// ==========================================================================
// IsolationAwareMessageBoxW$fin$0
// Address: 180092b9a   Size: 104 bytes
// ==========================================================================
void IsolationAwareMessageBoxW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x28));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareCreateDialogParamW$fin$0
// Address: 180093bb6   Size: 105 bytes
// ==========================================================================
void IsolationAwareCreateDialogParamW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x30) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_Remove$fin$0
// Address: 180093c26   Size: 104 bytes
// ==========================================================================
void IsolationAwareImageList_Remove_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x50));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareCreateWindowExW$fin$0
// Address: 180093d48   Size: 108 bytes
// ==========================================================================
void IsolationAwareCreateWindowExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x60) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0xd8));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW$fin$0
// Address: 180093dbb   Size: 104 bytes
// ==========================================================================
void IsolationAwareGetClassInfoExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x58));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareRegisterClassExW$fin$0
// Address: 180093e2a   Size: 105 bytes
// ==========================================================================
void IsolationAwareRegisterClassExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(short *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareInitCommonControls$fin$0
// Address: 1800951e1   Size: 52 bytes
// ==========================================================================
void IsolationAwareInitCommonControls_fin_0(undefined8 param_1,longlong param_2)

{
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x30));
  }
  return;
}

// ==========================================================================
// CreateFastEnumBindCtx$catch$9
// Address: 18009592b   Size: 65 bytes
// ==========================================================================
undefined8 CreateFastEnumBindCtx_catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// IsolationAwareSetWindowSubclass$fin$0
// Address: 18009663c   Size: 104 bytes
// ==========================================================================
void IsolationAwareSetWindowSubclass_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x30) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_AtlModule''
// Address: 180097440   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_AtlModule__(void)

{
  ATL::CAtlDllModuleT<PhotoAcquireModule>::~CAtlDllModuleT<PhotoAcquireModule>
            ((CAtlDllModuleT<PhotoAcquireModule> *)&g_AtlModule);
  return;
}

// ==========================================================================
// _guard_dispatch_icall$thunk$10345483385596137414
// Address: 180098010   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall_thunk_10345483385596137414(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

