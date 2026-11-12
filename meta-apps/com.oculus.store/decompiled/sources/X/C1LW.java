package X;

import java.util.Locale;

/* renamed from: X.1LW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LW {
    public final int A00;
    public final C1L8 A01;
    public final C1L8 A02;
    public static final C1L8 A03 = C1L6.A01(":");
    public static final C1L8 A04 = C1L6.A01(":status");
    public static final C1L8 A06 = C1L6.A01(":method");
    public static final C1L8 A07 = C1L6.A01(":path");
    public static final C1L8 A08 = C1L6.A01(":scheme");
    public static final C1L8 A05 = C1L6.A01(":authority");

    public C1LW(C1L8 c1l8, C1L8 c1l82) {
        this.A01 = c1l8;
        this.A02 = c1l82;
        this.A00 = c1l8.A04() + 32 + c1l82.A04();
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C1LW)) {
            return false;
        }
        C1LW c1lw = (C1LW) obj;
        return this.A01.equals(c1lw.A01) && this.A02.equals(c1lw.A02);
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, AnonymousClass003.A0A(this.A01));
    }

    public final String toString() {
        Object[] objArr = {this.A01.A02(), this.A02.A02()};
        byte[] bArr = AbstractC25731Ku.A07;
        return String.format(Locale.US, "%s: %s", objArr);
    }

    public C1LW(String str, C1L8 c1l8) {
        this(c1l8, C1L6.A01(str));
    }

    public C1LW(String str, String str2) {
        this(C1L6.A01(str), C1L6.A01(str2));
    }
}
