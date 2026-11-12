package X;

import android.media.metrics.LogSessionId;
import android.os.Build;

/* renamed from: X.0VL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VL {
    public static final C0VL A03 = new C0VL("");
    public final String A00;
    public final C07690Vs A01;
    public final Object A02;

    public C0VL(String str) {
        this.A00 = str;
        this.A01 = Build.VERSION.SDK_INT >= 31 ? new C07690Vs() : null;
        this.A02 = new Object();
    }

    public final synchronized LogSessionId A00() {
        C07690Vs c07690Vs;
        c07690Vs = this.A01;
        c07690Vs.getClass();
        return c07690Vs.A00;
    }

    public final synchronized void A01(LogSessionId logSessionId) {
        C07690Vs c07690Vs = this.A01;
        c07690Vs.getClass();
        c07690Vs.A00(logSessionId);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0VL) {
                C0VL c0vl = (C0VL) obj;
                if (!AbstractC006402v.A00(this.A00, c0vl.A00) || !AbstractC006402v.A00(this.A01, c0vl.A01) || !AbstractC006402v.A00(this.A02, c0vl.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A00, this.A01, this.A02);
    }
}
