package X;

/* renamed from: X.0QO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QO {
    public final C0B1 A00;
    public boolean A01;
    public final boolean A02;
    public final ComponentCallbacksC008306r A03;

    public final void A00() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        throw new NullPointerException("isEmpty");
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Operation ");
        AnonymousClass000.A0a(this, "{", A0O);
        A0O.append("} ");
        A0O.append("{");
        A0O.append("mFinalState = ");
        A0O.append((Object) null);
        A0O.append("} ");
        A0O.append("{");
        A0O.append("mLifecycleImpact = ");
        A0O.append("null");
        A0O.append("} ");
        A0O.append("{");
        A0O.append("mFragment = ");
        A0O.append((Object) null);
        return AnonymousClass000.A0G("}", A0O);
    }

    public final void A01() {
        Integer num = AnonymousClass001.A01;
    }
}
