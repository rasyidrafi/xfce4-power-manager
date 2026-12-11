/*
 * Compatibility shim for building this branch against libxfce4ui 4.20
 * (as shipped by Debian 13), where the session client API still lives
 * in libxfce4ui as XfceSMClient.  Upstream Xfce 4.21 split that API out
 * into the standalone libxfce4session-client library, renaming
 * XfceSMClient to XfceSessionClient and xfce_sm_client_* functions to
 * xfce_session_client_*.  The signatures are unchanged, so map the new
 * names onto the old ones here.
 *
 * This header is only used when libxfce4session-client-1 is not found,
 * see the fallback in the top-level meson.build.
 */

#ifndef LIBXFCE4SESSION_CLIENT_COMPAT_H
#define LIBXFCE4SESSION_CLIENT_COMPAT_H

#include <libxfce4ui/libxfce4ui.h>

#define XfceSessionClient XfceSMClient

#define XFCE_SESSION_CLIENT_RESTART_NORMAL XFCE_SM_CLIENT_RESTART_NORMAL
#define XFCE_SESSION_CLIENT_PRIORITY_DEFAULT XFCE_SM_CLIENT_PRIORITY_DEFAULT

#define xfce_session_client_new_full xfce_sm_client_get_full
#define xfce_session_client_connect xfce_sm_client_connect
#define xfce_session_client_get_option_group xfce_sm_client_get_option_group

#endif /* LIBXFCE4SESSION_CLIENT_COMPAT_H */
