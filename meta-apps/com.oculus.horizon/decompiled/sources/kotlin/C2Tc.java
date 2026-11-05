package kotlin;

/* renamed from: X.2Tc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Tc extends C2TU {
    public final boolean A00;
    public static final C2Tc A02 = new C2Tc(true);
    public static final C2Tc A01 = new C2Tc(false);

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((C2Tc) obj).A00;
        }
        return true;
    }

    public C2Tc(boolean z) {
        this.A00 = z;
    }
}
