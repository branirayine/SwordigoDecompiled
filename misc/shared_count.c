// boost::detail::shared_count::shared_count<std::string >(std::string*)
// source: libswordigo_v1.4.12.so.c:59206-59227 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,string *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007b9498;
  *(undefined8 **)this = puVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// boost::detail::shared_count::shared_count<Caver::Polygon>(Caver::Polygon*)
// source: libswordigo_v1.4.12.so.c:84936-84949 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Polygon *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007bb768;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GradientColor>(Caver::GradientColor*)
// source: libswordigo_v1.4.12.so.c:133743-133757 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GradientColor *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007bf948;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GuideTarget>(Caver::GuideTarget*)
// source: libswordigo_v1.4.12.so.c:369167-369200 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,GuideTarget *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 004b2310 to 005b2337 has its CatchHandler @ 004b22e0
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // catch() { ... } // from try @ 004b22fc with catch @ 004b2334
  puVar1[3] = param_1;
                    // catch() { ... } // from try @ 004b2514 with catch @ 004b2344
                    // catch() { ... } // from try @ 004b2838 with catch @ 004b2344
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cee08;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GuideTarget>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GuideTarget>::dispose()



// boost::detail::shared_count::shared_count<Caver::GameOptions>(Caver::GameOptions*)
// source: libswordigo_v1.4.12.so.c:371560-371573 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,GameOptions *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007ceea8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::MapZone>(Caver::MapZone*)
// source: libswordigo_v1.4.12.so.c:377386-377399 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,MapZone *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cf038;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::MapNode>(Caver::MapNode*)
// source: libswordigo_v1.4.12.so.c:377839-377853 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,MapNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
                    // catch() { ... } // from try @ 004bd15c with catch @ 004bdd9c
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cf088;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::MapPath>(Caver::MapPath*)
// source: libswordigo_v1.4.12.so.c:378546-378567 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,MapPath *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007cf0d8;
  *(undefined8 **)this = puVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// boost::detail::shared_count::shared_count<Caver::Map>(Caver::Map*)
// source: libswordigo_v1.4.12.so.c:380954-380987 (impl)
void __thiscall
boost::detail::shared_count::shared_count<Caver::Map>(shared_count *this,Map *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
                    // try { // try from 004c23d4 to 005c23e7 has its CatchHandler @ 004c2654
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cf128;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Map>::~sp_counted_impl_p()

void __thiscall
boost::detail::sp_counted_impl_p<Caver::Map>::~sp_counted_impl_p
          (sp_counted_impl_p<Caver::Map> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Map>::dispose()



// boost::detail::shared_count::shared_count<Caver::GameData>(Caver::GameData*)
// source: libswordigo_v1.4.12.so.c:381230-381243 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,GameData *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cf178;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::GameState>(Caver::GameState*)
// source: libswordigo_v1.4.12.so.c:381375-381388 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,GameState *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cf1c8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::FontText>(Caver::FontText*)
// source: libswordigo_v1.4.12.so.c:425623-425636 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,FontText *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d23d8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::PODLoader>(Caver::PODLoader*)
// source: libswordigo_v1.4.12.so.c:459632-459663 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,PODLoader *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0054d0c0 to 0064d0e7 has its CatchHandler @ 0054d1f0
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 0054d0e8 to 0064d1f3 has its CatchHandler @ 0054bf50
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4168;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PODLoader>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PODLoader>::dispose()



// boost::detail::shared_count::shared_count<Caver::Font>(Caver::Font*)
// source: libswordigo_v1.4.12.so.c:554482-554513 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Font *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 005c4b2c to 006c4b3b has its CatchHandler @ 005c4bd0
  *puVar1 = &PTR__sp_counted_base_007d7c78;
  *(undefined8 **)this = puVar1;
                    // try { // try from 005c4b3c to 006c4bf7 has its CatchHandler @ 005c4a54
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Font>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Font>::dispose()



