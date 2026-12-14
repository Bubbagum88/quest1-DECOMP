package com.facebook.stetho.server;

import com.facebook.stetho.common.LogUtil;
import java.io.IOException;
import java.util.Locale;

/* loaded from: classes.dex */
public class ServerManager {
    public final LocalSocketServer mServer;
    public volatile boolean mStarted;

    /* renamed from: com.facebook.stetho.server.ServerManager$1, reason: invalid class name */
    public class AnonymousClass1 extends Thread {
        public final /* synthetic */ LocalSocketServer val$server;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(String str, LocalSocketServer localSocketServer) {
            super(str);
            this.val$server = localSocketServer;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            try {
                this.val$server.run();
            } catch (IOException e) {
                LogUtil.e(e, String.format(Locale.US, "Could not start Stetho server: %s", this.val$server.mFriendlyName));
            }
        }
    }

    public ServerManager(LocalSocketServer localSocketServer) {
        this.mServer = localSocketServer;
    }

    public void start() {
        if (!this.mStarted) {
            this.mStarted = true;
            LocalSocketServer localSocketServer = this.mServer;
            new AnonymousClass1("StethoListener-" + localSocketServer.mFriendlyName, localSocketServer).start();
            return;
        }
        throw new IllegalStateException("Already started");
    }

    private void startServer(LocalSocketServer localSocketServer) {
        new AnonymousClass1("StethoListener-" + localSocketServer.mFriendlyName, localSocketServer).start();
    }
}
