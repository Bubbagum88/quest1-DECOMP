package X;

import android.os.Process;
import com.facebook.proxygen.HTTPClient;
import com.facebook.proxygen.HTTPThread;

/* renamed from: X.0w2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11820w2 {
    public final HTTPClient A00;
    public final C0JA A01;
    public final C10V A02;
    public final HTTPThread A03;
    public final C08J A04;

    public C11820w2(C0JA c0ja, C10V c10v, HTTPClient.Builder builder, C08J c08j) {
        this.A02 = c10v;
        this.A01 = c0ja;
        this.A04 = c08j;
        C0R7.A05("liger");
        final HTTPThread hTTPThread = new HTTPThread();
        Thread thread = new Thread(new Runnable(hTTPThread) { // from class: X.0w1
            public static final String __redex_internal_original_name = "HTTPThreadFactory$ThreadPriorityRunnable";
            public final Runnable A00;

            @Override // java.lang.Runnable
            public final void run() {
                Process.setThreadPriority(10);
                this.A00.run();
            }

            {
                this.A00 = hTTPThread;
            }
        }, "Liger-EventBase");
        thread.setPriority(7);
        thread.start();
        hTTPThread.waitForInitialization();
        this.A03 = hTTPThread;
        builder.mEventBase = hTTPThread.getEventBase();
        builder.mProxyFallbackEnabled = true;
        builder.mEnableTransportCallbacks = true;
        HTTPClient build = builder.build();
        this.A00 = build;
        build.init();
    }
}
