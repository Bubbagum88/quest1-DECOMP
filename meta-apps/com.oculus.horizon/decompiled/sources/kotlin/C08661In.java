package kotlin;

/* renamed from: X.1In, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08661In<TResult> {
    public final C1Ik<TResult> A00 = new C1Ik<>();

    public static C1Ik A00(Exception exc) {
        C08661In c08661In = new C08661In();
        c08661In.A03(exc);
        return c08661In.A00;
    }

    public static C08661In A01() {
        return new C08661In();
    }

    public final void A02() {
        if (!this.A00.A0D()) {
            throw AnonymousClass000.A0J("Cannot cancel a completed task.");
        }
    }

    public final void A04(TResult tresult) {
        if (!this.A00.A0E(tresult)) {
            throw AnonymousClass000.A0J("Cannot set the result of a completed task.");
        }
    }

    public final boolean A05(Exception exc) {
        C1Ik<TResult> c1Ik = this.A00;
        Object obj = c1Ik.A05;
        synchronized (obj) {
            if (c1Ik.A01) {
                return false;
            }
            c1Ik.A01 = true;
            c1Ik.A00 = exc;
            obj.notifyAll();
            C1Ik.A05(c1Ik);
            return true;
        }
    }

    public final void A03(Exception exc) {
        if (!A05(exc)) {
            throw AnonymousClass000.A0J("Cannot set the error on a completed task.");
        }
    }
}
