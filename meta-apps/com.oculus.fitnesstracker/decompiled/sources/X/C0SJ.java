package X;

/* renamed from: X.0SJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SJ {
    public final EnumC01180Bo A00;
    public boolean A01;
    public final boolean A02;
    public final ComponentCallbacksC01480Eq A03;

    public final void A00() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        throw new NullPointerException("isEmpty");
    }

    public final void A01() {
        Integer num = AnonymousClass003.A01;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Operation ");
        A0h.append("{");
        AnonymousClass000.A15(A0h, System.identityHashCode(this));
        A0h.append("} ");
        A0h.append("{");
        A0h.append("mFinalState = ");
        A0h.append((Object) null);
        A0h.append("} ");
        A0h.append("{");
        A0h.append("mLifecycleImpact = ");
        A0h.append("null");
        A0h.append("} ");
        A0h.append("{");
        A0h.append("mFragment = ");
        A0h.append((Object) null);
        return AnonymousClass000.A0P("}", A0h);
    }
}
