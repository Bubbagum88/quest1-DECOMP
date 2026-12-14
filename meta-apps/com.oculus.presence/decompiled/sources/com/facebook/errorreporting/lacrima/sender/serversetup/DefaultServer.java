package com.facebook.errorreporting.lacrima.sender.serversetup;

import X.C01460si;
import android.net.Uri;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.UnsafeConnectionProvider;
import com.facebook.errorreporting.lacrima.sender.post.jre.PinnedSSLConnectionProvider;

/* loaded from: classes.dex */
public class DefaultServer {
    public static final String PRODUCTION_SERVER_URI_AUTHORITY = "b-www.facebook.com";
    public static final ServerConfig SERVER_CONFIG = new ServerConfig() { // from class: com.facebook.errorreporting.lacrima.sender.serversetup.DefaultServer.1
        @Override // com.facebook.errorreporting.lacrima.sender.serversetup.ServerConfig
        public HttpConnectionProvider getConnectionProvider(long j) {
            return DefaultServer.uriAuthority.equals(DefaultServer.PRODUCTION_SERVER_URI_AUTHORITY) ? new PinnedSSLConnectionProvider(30000, j, null) : new UnsafeConnectionProvider(30000, null);
        }

        @Override // com.facebook.errorreporting.lacrima.sender.serversetup.ServerConfig
        public String getUriAuthority() {
            return DefaultServer.uriAuthority;
        }
    };
    public static final int SOCKET_TIMEOUT = 30000;
    public static String uriAuthority = "b-www.facebook.com";

    public static Uri buildWithPaths(String... strArr) {
        Uri.Builder authority;
        Uri.Builder scheme = new Uri.Builder().scheme("https");
        if (scheme == null || (authority = scheme.authority(SERVER_CONFIG.getUriAuthority())) == null) {
            return C01460si.A00("");
        }
        for (String str : strArr) {
            authority.appendPath(str);
        }
        authority.appendPath("");
        return authority.build();
    }
}
