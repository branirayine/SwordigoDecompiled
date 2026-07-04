// boost::detail::sp_counted_impl_p<Caver::InventoryView>::dispose()
// source: libswordigo_v1.4.12.so.c:305841-305851 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004475e0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::InventoryView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:305857-305868 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // try { // try from 004475ec to 005475f3 has its CatchHandler @ 00447624
  return 0;
}



// void 
// boost::enable_shared_from_this<Caver::GUIResponder>::_internal_accept_owner<Caver::InventoryView,
// Caver::InventoryView>(boost::shared_ptr<Caver::InventoryView> const*, Caver::InventoryView*)


