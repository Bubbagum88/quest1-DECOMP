package X;

import android.util.Log;

/* renamed from: X.1Sd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC27111Sd implements Runnable {
    public static final String __redex_internal_original_name = "SpatializerAdaptorClient$onServiceDisconnected$1";
    public final /* synthetic */ C1SZ A00;

    public RunnableC27111Sd(C1SZ c1sz) {
        this.A00 = c1sz;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1SZ c1sz = this.A00;
        if (c1sz.A0E) {
            return;
        }
        Log.w(C1SZ.A0B, "SpatializerService disconnected; notifying consumer the adaptor surface is gone");
        c1sz.A05.ABE(null);
    }
}
