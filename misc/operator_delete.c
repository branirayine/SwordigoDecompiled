// operator delete(void*)
// source: libswordigo_v1.4.12.so.c:629792-629797 (impl)
void operator_delete(void *param_1)

{
  free(param_1);
  return;
}


