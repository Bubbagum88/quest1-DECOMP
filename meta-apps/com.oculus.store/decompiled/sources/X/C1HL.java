package X;

/* renamed from: X.1HL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HL<TResult> {
    public final C1HJ<TResult> A00 = new C1HJ();

    public final void A00() {
        if (!this.A00.A07()) {
            throw AnonymousClass000.A0Y("Cannot cancel a completed task.");
        }
    }

    public final void A01(Exception exc) {
        C1HJ<TResult> c1hj = this.A00;
        Object obj = c1hj.A04;
        synchronized (obj) {
            if (c1hj.A01) {
                throw AnonymousClass000.A0Y("Cannot set the error on a completed task.");
            }
            c1hj.A01 = true;
            c1hj.A00 = exc;
            obj.notifyAll();
            C1HJ.A00(c1hj);
        }
    }

    public final void A02(TResult tresult) {
        if (!this.A00.A08(tresult)) {
            throw new IllegalStateException("Cannot set the result of a completed task.");
        }
    }
}
