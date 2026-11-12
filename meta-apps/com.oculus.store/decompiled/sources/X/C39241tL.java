package X;

/* renamed from: X.1tL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39241tL<TResult> {
    public final C39221tJ<TResult> A00 = new C39221tJ<>();

    public final void A00(Exception exc) {
        boolean z;
        C39221tJ<TResult> c39221tJ = this.A00;
        Object obj = c39221tJ.A05;
        synchronized (obj) {
            z = false;
            if (!c39221tJ.A04) {
                z = true;
                c39221tJ.A04 = true;
                c39221tJ.A00 = exc;
                obj.notifyAll();
                C39221tJ.A01(c39221tJ);
            }
        }
        if (!z) {
            throw AnonymousClass000.A0Y("Cannot set the error on a completed task.");
        }
    }

    public final void A01(TResult tresult) {
        if (!this.A00.A04(tresult)) {
            throw new IllegalStateException("Cannot set the result of a completed task.");
        }
    }
}
