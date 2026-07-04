// boost::detail::sp_counted_impl_p<Caver::GUIRoundedRect>::dispose()
// source: libswordigo_v1.4.12.so.c:532871-532911 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x18);
  if (plVar3 != (long *)0x0) {
                    // try { // try from 005aad58 to 006aad7f has its CatchHandler @ 005aad84
    if ((void *)plVar3[0x11] != (void *)0x0) {
      operator_delete__((void *)plVar3[0x11]);
    }
    if ((void *)plVar3[0xe] != (void *)0x0) {
      operator_delete__((void *)plVar3[0xe]);
    }
    plVar2 = (long *)plVar3[10];
                    // try { // try from 005aad80 to 006aae7b has its CatchHandler @ 005aa898
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 005aad58 with catch @ 005aad84
                    // catch() { ... } // from try @ 005aaaf4 with catch @ 005aad88
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = (long *)*plVar3;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
                    // catch() { ... } // from try @ 005aaae0 with catch @ 005aadc0
    operator_delete(plVar3);
    return;
  }
                    // catch() { ... } // from try @ 005aa9f4 with catch @ 005aadc4
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIRoundedRect>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GUIRoundedRect>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:532912-532916 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


