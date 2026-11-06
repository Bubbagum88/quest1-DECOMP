package kotlin;

/* renamed from: X.0HO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HO<TResult> {
    public final C0HN<TResult> A00 = new C0HN<>();

    public final void A00() {
        if (!this.A00.A0I()) {
            throw AnonymousClass000.A0H("Cannot cancel a completed task.");
        }
    }

    public final void A01(Exception exc) {
        C0HN<TResult> c0hn = this.A00;
        Object obj = c0hn.A05;
        synchronized (obj) {
            if (c0hn.A02) {
                throw AnonymousClass000.A0H("Cannot set the error on a completed task.");
            }
            c0hn.A02 = true;
            c0hn.A00 = exc;
            obj.notifyAll();
            C0HN.A06(c0hn);
        }
    }

    public final void A02(TResult tresult) {
        if (!this.A00.A0J(tresult)) {
            throw AnonymousClass000.A0H("Cannot set the result of a completed task.");
        }
    }
}
