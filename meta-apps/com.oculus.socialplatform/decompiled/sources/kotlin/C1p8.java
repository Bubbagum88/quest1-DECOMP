package kotlin;

/* renamed from: X.1p8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1p8 extends C1pL {
    public final boolean A00;
    public static final C1p8 A02 = new C1p8(true);
    public static final C1p8 A01 = new C1p8(false);

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((C1p8) obj).A00;
        }
        return true;
    }

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A03;
    }

    @Override // kotlin.C0qB
    public final String A05() {
        return this.A00 ? "true" : "false";
    }

    public C1p8(boolean z) {
        this.A00 = z;
    }
}
