PORTNAME=	mandelbulber
DISTVERSION=	2.35
CATEGORIES=	graphics

MAINTAINER=	amdmi3@FreeBSD.org
COMMENT=	3D Mandelbrot fractal renderer
WWW=		https://mandelbulber.com/ \
		https://github.com/buddhi1980/mandelbulber2

LICENSE=	GPLv3+
LICENSE_FILE=	${WRKSRC}/LICENSE

LIB_DEPENDS=	libgsl.so:math/gsl \
		libpng.so:graphics/png \
		libtiff.so:graphics/tiff \
		liblzo2.so:archivers/lzo2 \
		libOpenEXR.so:graphics/openexr
BUILD_DEPENDS=	${LOCALBASE}/include/stb/stb_image.h:devel/stb

USE_GITHUB=	yes
GH_ACCOUNT=	buddhi1980
GH_PROJECT=	${PORTNAME}2

USES=		cmake compiler:c++11-lang gnome jpeg localbase:ldflags \
		pkgconfig qt:6
USE_QT=		base multimedia declarative tools

CMAKE_SOURCE_PATH=	${WRKSRC}/mandelbulber2/cmake

PORTDOCS=	*
PORTDATA=	*
DATADIR=	${PREFIX}/share/${PORTNAME}2
DOCSDIR=	${PREFIX}/share/doc/${PORTNAME}2

OPTIONS_DEFINE=	OPENCL OPENMP DOCS JXL SNDFILE
OPTIONS_EXCLUDE=	OPENMP  # not properly supported yet

OPENCL_BUILD_DEPENDS=	opencl>=0:devel/opencl

JXL_LIB_DEPENDS=	libjxl.so:graphics/libjxl

SNDFILE_LIB_DEPENDS=	libsndfile.so:audio/libsndfile

post-extract:
	@${RM} -rf ${WRKSRC}/mandelbulber2/third-party

post-patch-OPENMP-off:
	@${REINPLACE_CMD} -e 's|-fopenmp||' ${CMAKE_SOURCE_PATH}/CMakeLists.txt

post-patch-OPENCL-off:
	@${REINPLACE_CMD} -e '/find_package.*OpenCL/ d' ${CMAKE_SOURCE_PATH}/CMakeLists.txt

post-patch-JXL-off:
	@${REINPLACE_CMD} -e '/pkg_check_modules.*LIBJXL/ d' ${CMAKE_SOURCE_PATH}/CMakeLists.txt

post-patch-SNDFILE-off:
	@${REINPLACE_CMD} -e '/pkg_check_modules.*SNDFILE/ d' ${CMAKE_SOURCE_PATH}/CMakeLists.txt

post-install-DOCS-on:
	@${MKDIR} ${STAGEDIR}${DOCSDIR}
.for f in CONTRIBUTING.md README.md RESOURCES.md
	${INSTALL_DATA} ${WRKSRC}/${f} ${STAGEDIR}${DOCSDIR}/
.endfor

.include <bsd.port.mk>
