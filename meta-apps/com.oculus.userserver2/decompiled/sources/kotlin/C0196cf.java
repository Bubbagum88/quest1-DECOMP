package kotlin;

/* renamed from: X.cf, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0196cf<TResult> {
    public final C0194cc<TResult> A00 = new C0194cc<>();

    public final void A00(Exception exc) {
        C0194cc<TResult> c0194cc = this.A00;
        Object obj = c0194cc.A04;
        synchronized (obj) {
            if (c0194cc.A02) {
                throw AnonymousClass00.A0A("Cannot set the error on a completed task.");
            }
            c0194cc.A02 = true;
            c0194cc.A00 = exc;
            obj.notifyAll();
            C0194cc.A00(c0194cc);
        }
    }

    public final void A01(TResult tresult) {
        if (!this.A00.A03(tresult)) {
            throw AnonymousClass00.A0A("Cannot set the result of a completed task.");
        }
    }
}
