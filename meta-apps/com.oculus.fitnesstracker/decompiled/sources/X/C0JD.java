package X;

/* renamed from: X.0JD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JD implements Cloneable {
    public static final C0JD A03 = new C0JD();
    public static final C0JD A02 = A00(new C0JD());
    public static final C0JD A04 = A00(new C0JD());
    public boolean A01 = false;
    public C0JH A00 = C0JH.UNKNOWN;

    public static C0JD A00(C0JD c0jd) {
        if (c0jd != A03 && c0jd != A02 && c0jd != A04) {
            return c0jd;
        }
        try {
            return (C0JD) c0jd.clone();
        } catch (CloneNotSupportedException unused) {
            throw AnonymousClass001.A0I("");
        }
    }
}
