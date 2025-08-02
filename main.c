
#include "gst/gstplugin.h"
#include <gst/gst.h>

GST_PLUGIN_STATIC_DECLARE(aws);
GST_PLUGIN_STATIC_DECLARE(rswebrtc);

#ifdef _WIN32
#define EXPORT __declspec(dllexport)
#else
#define EXPORT __attribute__((visibility("default")))
#endif

EXPORT void
gst_init_static_plugins (void)
{
  static gsize initialization_value = 0;
  if (g_once_init_enter (&initialization_value)) {
    GST_PLUGIN_STATIC_REGISTER(aws);
    // GST_PLUGIN_STATIC_REGISTER(rswebrtc);
    g_once_init_leave (&initialization_value, 1);
  }
}

int main(int argc, char* argv[])
{
  g_setenv ("GST_REGISTRY_DISABLE", "yes", TRUE);

  gst_init (&argc, &argv);

  return 0;
}
