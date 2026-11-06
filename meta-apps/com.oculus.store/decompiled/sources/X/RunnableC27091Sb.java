package X;

import android.util.Log;

/* renamed from: X.1Sb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC27091Sb implements Runnable {
    public static final String __redex_internal_original_name = "SpatializerClientBase$unbindFromService$1";
    public final /* synthetic */ C1SR A00;

    public RunnableC27091Sb(C1SR c1sr) {
        this.A00 = c1sr;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1SR c1sr = this.A00;
        String str = C1SR.A0G;
        if (c1sr.A0D) {
            c1sr.A0D = false;
            try {
                c1sr.A03.unbindService(c1sr.A05);
            } catch (Exception e) {
                Log.e(C1SR.A0G, "Error unbinding from service", e);
            }
        }
    }
}
