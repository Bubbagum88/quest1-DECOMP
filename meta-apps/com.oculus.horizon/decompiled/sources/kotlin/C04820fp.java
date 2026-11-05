package kotlin;

/* renamed from: X.0fp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04820fp {
    public final int A00;
    public final C05060gd A01;
    public final C05060gd A02;
    public static final C05060gd A03 = C05060gd.A04(":");
    public static final C05060gd A04 = C05060gd.A04(":status");
    public static final C05060gd A06 = C05060gd.A04(":method");
    public static final C05060gd A07 = C05060gd.A04(":path");
    public static final C05060gd A08 = C05060gd.A04(":scheme");
    public static final C05060gd A05 = C05060gd.A04(":authority");

    public final boolean equals(Object obj) {
        if (!(obj instanceof C04820fp)) {
            return false;
        }
        C04820fp c04820fp = (C04820fp) obj;
        return this.A01.equals(c04820fp.A01) && this.A02.equals(c04820fp.A02);
    }

    public final int hashCode() {
        return ((527 + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public C04820fp(C05060gd c05060gd, C05060gd c05060gd2) {
        this.A01 = c05060gd;
        this.A02 = c05060gd2;
        this.A00 = c05060gd.A07() + 32 + c05060gd2.A07();
    }

    public final String toString() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.A01.A0A();
        objArrA1Z[1] = this.A02.A0A();
        return AnonymousClass000.A0W("%s: %s", objArrA1Z);
    }

    public C04820fp(C05060gd c05060gd, String str) {
        this(c05060gd, C05060gd.A04(str));
    }
}
