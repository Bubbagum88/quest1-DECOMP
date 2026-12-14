package X;

/* renamed from: X.1DP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DP extends C1DL {
    public final boolean A00;
    public static final C1DP A02 = new C1DP(true);
    public static final C1DP A01 = new C1DP(false);

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((C1DP) obj).A00;
        }
        return true;
    }

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A04;
    }

    @Override // X.C0eG
    public final String A06() {
        return this.A00 ? "true" : "false";
    }

    public C1DP(boolean z) {
        this.A00 = z;
    }
}
