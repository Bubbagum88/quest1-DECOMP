package X;

import android.os.Handler;

/* renamed from: X.0T7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T7 implements C0R4 {
    public final /* synthetic */ C0SR A00;

    public C0T7(C0SK c0sk, C0SR c0sr) {
        this.A00 = c0sr;
        c0sk.AM0(new Handler(), this);
    }

    @Override // X.C0R4
    public final void AEh(long j) {
        C0SR c0sr = this.A00;
        if (this == c0sr.A0W) {
            c0sr.A0i();
        }
    }
}
