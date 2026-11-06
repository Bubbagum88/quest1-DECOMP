package kotlin;

/* renamed from: X.05K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05K extends AnonymousClass084 {
    public final boolean A00;
    public static final C05K A02 = new C05K(true);
    public static final C05K A01 = new C05K(false);

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((C05K) obj).A00;
        }
        return true;
    }

    @Override // kotlin.AbstractC02430Th
    public final String A00() {
        return this.A00 ? "true" : "false";
    }

    public C05K(boolean z) {
        this.A00 = z;
    }
}
