// std::__exception_ptr::exception_ptr::_M_safe_bool_dummy()
// source: libswordigo_v1.4.12.so.c:695557-695561 (impl)
void std::__exception_ptr::exception_ptr::_M_safe_bool_dummy(void)

{
  return;
}


// std::__exception_ptr::exception_ptr::exception_ptr()
// source: libswordigo_v1.4.12.so.c:695608-695613 (impl)
void __thiscall std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this)

{
  *(undefined8 *)this = 0;
  return;
}


// std::__exception_ptr::exception_ptr::_M_addref()
// source: libswordigo_v1.4.12.so.c:695632-695651 (impl)
void __thiscall std::__exception_ptr::exception_ptr::_M_addref(exception_ptr *this)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  
  if (*(long *)this != 0) {
    piVar3 = (int *)(*(long *)this + -0x80);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar2) {
        *piVar3 = *piVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  return;
}


// std::__exception_ptr::exception_ptr::exception_ptr(void*)
// source: libswordigo_v1.4.12.so.c:695657-695664 (impl)
void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,void *param_1)

{
  *(void **)this = param_1;
  _M_addref(this);
  return;
}


// std::__exception_ptr::exception_ptr::exception_ptr(std::__exception_ptr::exception_ptr const&)
// source: libswordigo_v1.4.12.so.c:695670-695677 (impl)
void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  _M_addref(this);
  return;
}


// std::__exception_ptr::exception_ptr::_M_release()
// source: libswordigo_v1.4.12.so.c:695683-695742 (impl)
void __thiscall std::__exception_ptr::exception_ptr::_M_release(exception_ptr *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  
  lVar4 = *(long *)this;
  if (lVar4 != 0) {
    piVar5 = (int *)(lVar4 + -0x80);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (*(code **)(lVar4 + -0x68) != (code *)0x0) {
        (**(code **)(lVar4 + -0x68))(*(undefined8 *)this);
      }
      __cxa_free_exception(*(undefined8 *)this);
      *(undefined8 *)this = 0;
    }
  }
                    // try { // try from 0066fe44 to 0076fe93 has its CatchHandler @ 0066fe44
                    // catch() { ... } // from try @ 0066fe44 with catch @ 0066fe44
                    // catch() { ... } // from try @ 0066ffd4 with catch @ 0066fe44
  return;
}



// std::__exception_ptr::exception_ptr::~exception_ptr()

void __thiscall std::__exception_ptr::exception_ptr::~exception_ptr(exception_ptr *this)

{
  _M_release(this);
  return;
}



// std::__exception_ptr::exception_ptr::_M_get() const

undefined8 __thiscall std::__exception_ptr::exception_ptr::_M_get(exception_ptr *this)

{
  return *(undefined8 *)this;
}



// std::__exception_ptr::exception_ptr::swap(std::__exception_ptr::exception_ptr&)



// std::__exception_ptr::exception_ptr::swap(std::__exception_ptr::exception_ptr&)
// source: libswordigo_v1.4.12.so.c:695743-695753 (impl)
void __thiscall
std::__exception_ptr::exception_ptr::swap(exception_ptr *this,exception_ptr *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar1;
  return;
}


// std::__exception_ptr::exception_ptr::operator void(std::__exception_ptr::exception_ptr::*)()()
// source: libswordigo_v1.4.12.so.c:695786-695839 (impl)
// const

_func_void * __thiscall
std::__exception_ptr::exception_ptr::operator_cast_to_function_pointer(exception_ptr *this)

{
  if (*(long *)this != 0) {
                    // try { // try from 0066fec4 to 0076fecf has its CatchHandler @ 0066ffa8
    return _M_safe_bool_dummy;
  }
  return (_func_void *)0x0;
}



// std::__exception_ptr::exception_ptr::__cxa_exception_type() const

undefined8 __thiscall std::__exception_ptr::exception_ptr::__cxa_exception_type(exception_ptr *this)

{
                    // try { // try from 0066fee4 to 0076ff03 has its CatchHandler @ 0066ffa4
  return *(undefined8 *)(*(long *)this + -0x70);
}



// std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
// std::__exception_ptr::exception_ptr const&)

bool std::__exception_ptr::operator==(exception_ptr *param_1,exception_ptr *param_2)

{
  return *(long *)param_1 == *(long *)param_2;
}



// std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
// std::__exception_ptr::exception_ptr const&)

byte std::__exception_ptr::operator!=(exception_ptr *param_1,exception_ptr *param_2)

{
  byte bVar1;
  
  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// std::current_exception()



