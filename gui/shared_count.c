// boost::detail::shared_count::shared_count<Caver::GUITextBubble>(Caver::GUITextBubble*)
// source: libswordigo_v1.4.12.so.c:88279-88293 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GUITextBubble *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007bbec8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GUIEffect>(Caver::GUIEffect*)
// source: libswordigo_v1.4.12.so.c:312063-312098 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,GUIEffect *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 004506b8 to 005506cf has its CatchHandler @ 004506b8
                    // catch() { ... } // from try @ 004506b8 with catch @ 004506b8
                    // catch() { ... } // from try @ 004506d4 with catch @ 004506b8
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 004506d0 to 005506d3 has its CatchHandler @ 004506e4
                    // try { // try from 004506d4 to 005506f7 has its CatchHandler @ 004506b8
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // catch() { ... } // from try @ 004506d0 with catch @ 004506e4
  *puVar1 = &PTR__sp_counted_base_007cb6d8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIEffect>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIEffect>::dispose()



// boost::detail::shared_count::shared_count<Caver::GUIViewLayout>(Caver::GUIViewLayout*)
// source: libswordigo_v1.4.12.so.c:371927-371941 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GUIViewLayout *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cef48;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GUITexturedRect>(Caver::GUITexturedRect*)
// source: libswordigo_v1.4.12.so.c:421055-421069 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GUITexturedRect *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d1d08;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GUIRoundedRect>(Caver::GUIRoundedRect*)
// source: libswordigo_v1.4.12.so.c:532840-532854 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GUIRoundedRect *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d6dc8;
  *(undefined8 **)this = puVar1;
  return;
}


