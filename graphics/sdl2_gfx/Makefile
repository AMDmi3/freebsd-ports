PORTNAME=	sdl2_gfx
DISTVERSIONPREFIX=	v
DISTVERSION=	1.1.0
CATEGORIES=	graphics

MAINTAINER=	amdmi3@FreeBSD.org
COMMENT=	SDL graphics drawing primitives and other support functions
WWW=		https://www.ferzkopp.net/wordpress/2016/01/02/sdl_gfx-sdl2_gfx/

LICENSE=	ZLIB
LICENSE_FILE=	${WRKSRC}/LICENSE

USES=		cmake sdl
USE_GITHUB=	yes
GH_ACCOUNT=     ferzkopp
GH_PROJECT=     SDL2_gfx
USE_SDL=	sdl2
USE_LDCONFIG=	yes
CMAKE_OFF=	SDLGFX_DEMOS SDLGFX_TESTS

.include <bsd.port.mk>
