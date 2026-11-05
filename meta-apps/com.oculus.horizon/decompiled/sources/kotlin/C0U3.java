package kotlin;

import android.os.SystemClock;

/* renamed from: X.0U3, reason: invalid class name */
/* loaded from: classes.dex */
public class C0U3 {
    public final /* synthetic */ C07550ol A00;

    public C0U3(C07550ol c07550ol) {
        this.A00 = c07550ol;
    }

    public final void A00() {
        C07550ol c07550ol = this.A00;
        synchronized (c07550ol) {
            c07550ol.notifyAll();
        }
    }

    public final void A01(String str, String str2) {
        C07550ol c07550ol = this.A00;
        c07550ol.A0R = SystemClock.elapsedRealtime();
        C0ij c0ij = c07550ol.A09;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str;
        objArrA1Z[1] = str2;
        c0ij.A02(String.format("O %s%s", objArrA1Z));
        c07550ol.A0P = c07550ol.A0R;
        c07550ol.A0A.A07(str, str2, c07550ol.A0Y, false);
        c07550ol.A07.A00();
    }

    public final void A02(Throwable th) {
        C0W3 c0w3 = this.A00.A0V;
        if (c0w3 != null) {
            c0w3.A01.A06.post(new RunnableC07990pb(c0w3, th));
        }
    }
}
