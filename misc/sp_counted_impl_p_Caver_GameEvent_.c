// boost::detail::sp_counted_impl_p<Caver::GameEvent>::dispose()
// source: libswordigo_v1.4.12.so.c:371045-371060 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x18);
  if (pvVar1 != (void *)0x0) {
    std::_Rb_tree<>::_M_erase
              ((_Rb_tree<> *)((long)pvVar1 + 0x38),*(_Rb_tree_node **)((long)pvVar1 + 0x48));
    std::_Rb_tree<>::_M_erase
              ((_Rb_tree<> *)((long)pvVar1 + 8),*(_Rb_tree_node **)((long)pvVar1 + 0x18));
    operator_delete(pvVar1);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GameEvent>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:371066-371070 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


