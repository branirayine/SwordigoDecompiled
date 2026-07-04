// const&>::invoke(boost::detail::function::function_buffer&, bool, std::string const&)
// source: libswordigo_v1.4.12.so.c:343217-343233 (impl)
void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,bool param_2,string *param_3)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  plVar1 = (long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1));
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    // WARNING: Could not recover jumptable at 0x00486474. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_2);
  return;
}


