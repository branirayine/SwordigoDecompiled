// boost::detail::sp_counted_base::destroy()
// source: libswordigo_v1.4.12.so.c:55878-55888 (impl)
void __thiscall boost::detail::sp_counted_base::destroy(sp_counted_base *this)

{
  if (this != (sp_counted_base *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003119a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 8))();
    return;
  }
  return;
}


