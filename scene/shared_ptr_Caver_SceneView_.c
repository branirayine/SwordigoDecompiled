// boost::shared_ptr<Caver::SceneView>::shared_ptr<Caver::SceneView>(Caver::SceneView*)
// source: libswordigo_v1.4.12.so.c:347011-347047 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,SceneView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0048d298 to 0058d29b has its CatchHandler @ 0048d588
                    // try { // try from 0048d29c to 0058d357 has its CatchHandler @ 0048d098
  *(SceneView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cdbc8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (SceneView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SceneView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SceneView>::dispose()



