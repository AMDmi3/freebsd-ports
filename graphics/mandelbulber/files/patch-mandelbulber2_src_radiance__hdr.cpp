--- mandelbulber2/src/radiance_hdr.cpp.orig	2026-12-06 09:26:03 UTC
+++ mandelbulber2/src/radiance_hdr.cpp
@@ -46,7 +46,7 @@
 #define STBI_ONLY_HDR
 // only the JPEG loader uses SIMD, and it is left out
 #define STBI_NO_SIMD
-#include "third-party/stb/stb_image.h"
+#include <stb/stb_image.h>
 
 cRadianceHDR::cRadianceHDR()
 {
