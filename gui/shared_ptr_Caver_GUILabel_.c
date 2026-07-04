// boost::shared_ptr<Caver::GUILabel>::shared_ptr<Caver::GUILabel>(Caver::GUILabel*)
// source: libswordigo_v1.4.12.so.c:300834-300861 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUILabel *param_1)

{
  undefined8 *puVar1;
  
  *(GUILabel **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0043ed5c to 0053edb7 has its CatchHandler @ 0043ed5c
                    // catch() { ... } // from try @ 0043ed5c with catch @ 0043ed5c
                    // catch() { ... } // from try @ 0043ee54 with catch @ 0043ed5c
                    // catch() { ... } // from try @ 0043f000 with catch @ 0043ed5c
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cabe8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUILabel *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// Caver::GameInterfaceBuilder::SmallLabel(std::string const&, Caver::Color, Caver::Color)



