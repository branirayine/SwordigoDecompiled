// boost::shared_ptr<Caver::InventoryView>::shared_ptr<Caver::InventoryView>(Caver::InventoryView*)
// source: libswordigo_v1.4.12.so.c:303995-304021 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,InventoryView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00444f4c to 00544f57 has its CatchHandler @ 00445030
  *(InventoryView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
                    // try { // try from 00444f7c to 00544f83 has its CatchHandler @ 00444fc4
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 00444f84 to 00545043 has its CatchHandler @ 00444f18
  *puVar1 = &PTR__sp_counted_base_007cb268;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (InventoryView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// Caver::TabbedMenuView::SetStripeAccessoryView(boost::shared_ptr<Caver::GUIView> const&)



