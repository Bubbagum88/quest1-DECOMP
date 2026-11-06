package X;

import android.os.Build;

/* renamed from: X.2E1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2E1 {
    public final C45232Dq A00;
    public final boolean A01 = AnonymousClass002.A1P(Build.VERSION.SDK_INT, 35);
    public volatile C45242Dr A02;
    public volatile C45272Du A03;

    public C2E1(C45232Dq c45232Dq) {
        this.A00 = c45232Dq;
    }

    public final void A00() {
        if (this.A01) {
            this.A00.A03();
            return;
        }
        try {
            this.A00.A02.ACD(new C45262Dt(this));
        } catch (Throwable th) {
            this.A00.A05(th);
        }
    }
}
