#include <assert.h>
#include <bare.h>
#include <js.h>
#include <utf.h>

// As libjstl declares it (c425f86) after including this header.
template <auto fn, typename C = void, typename T = void, typename R = void, typename... A>
struct js_threadsafe_function_info_t;

static js_value_t *
addon_exports(js_env_t *env, js_value_t *exports) {
  int err = js_create_string_utf8(env, (utf8_t *) "Hello from addon", -1, &exports);
  assert(err == 0);

  return exports;
}

BARE_MODULE(addon, addon_exports)
