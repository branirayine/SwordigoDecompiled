// boost::shared_ptr<Caver::GameMenuViewController>::shared_ptr<Caver::GameMenuViewController>(Caver::GameMenuViewController*)
// source: libswordigo_v1.4.12.so.c:315553-315577 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GameMenuViewController *param_1)

{
  undefined8 *puVar1;
  
                    // catch() { ... } // from try @ 00456d58 with catch @ 00457030
                    // catch() { ... } // from try @ 00456c9c with catch @ 00457038
  *(GameMenuViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cbff8;
  *(undefined8 **)(this + 8) = puVar1;
                    // catch() { ... } // from try @ 00456c0c with catch @ 00457068
  if (param_1 != (GameMenuViewController *)0x0) {
                    // catch() { ... } // from try @ 00456d9c with catch @ 00457070
                    // catch() { ... } // from try @ 00456e5c with catch @ 00457070
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}


