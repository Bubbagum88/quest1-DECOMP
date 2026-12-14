package X;

/* renamed from: X.1Wo, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Wo implements Cloneable {
    public static final C1Wo A03 = new C1Wo();
    public static final C1Wo A02 = A00(new C1Wo());
    public static final C1Wo A04 = A00(new C1Wo());
    public boolean A01 = false;
    public C1We A00 = C1We.UNKNOWN;

    public static C1Wo A00(C1Wo c1Wo) {
        if (c1Wo != A03 && c1Wo != A02 && c1Wo != A04) {
            return c1Wo;
        }
        try {
            return (C1Wo) c1Wo.clone();
        } catch (CloneNotSupportedException unused) {
            throw AnonymousClass003.A0P("");
        }
    }
}
