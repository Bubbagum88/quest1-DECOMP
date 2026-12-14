package com.facebook.stetho.server;

import android.content.Context;
import android.net.Credentials;
import android.net.LocalSocket;
import com.facebook.stetho.common.LogRedirector;
import com.facebook.stetho.common.LogUtil;
import java.io.IOException;
import java.util.Locale;

/* loaded from: classes.dex */
public abstract class SecureSocketHandler implements SocketHandler {
    public final Context mContext;

    public abstract void onSecured(LocalSocket localSocket) throws IOException;

    public SecureSocketHandler(Context context) {
        this.mContext = context;
    }

    public static void enforcePermission(Context context, LocalSocket localSocket) throws IOException, PeerAuthorizationException {
        boolean z;
        Credentials peerCredentials = localSocket.getPeerCredentials();
        int uid = peerCredentials.getUid();
        int pid = peerCredentials.getPid();
        if (LogUtil.isLoggable(2)) {
            String format = String.format(Locale.US, "Got request from uid=%d, pid=%d", Integer.valueOf(uid), Integer.valueOf(pid));
            if (2 != 5 && 2 != 6) {
                z = LogRedirector.isLoggable("stetho", 2);
            } else {
                z = true;
            }
            if (z) {
                LogRedirector.v("stetho", format);
            }
        }
        if (context.checkPermission("android.permission.DUMP", pid, uid) == 0) {
            return;
        }
        throw new PeerAuthorizationException("Peer pid=" + pid + ", uid=" + uid + " does not have android.permission.DUMP");
    }

    @Override // com.facebook.stetho.server.SocketHandler
    public final void onAccepted(LocalSocket localSocket) throws IOException {
        try {
            enforcePermission(this.mContext, localSocket);
            onSecured(localSocket);
        } catch (PeerAuthorizationException e) {
            LogUtil.e("Unauthorized request: " + e.getMessage());
        }
    }
}
