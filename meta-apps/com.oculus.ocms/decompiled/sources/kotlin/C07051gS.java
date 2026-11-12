package kotlin;

import com.oculus.appmanager.info.ApkUpdateStorage;

/* renamed from: X.1gS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07051gS {
    public final int A00;
    public final C0YJ A01;
    public final C0YJ A02;
    public static final C0YJ A03 = C0YJ.A04(ApkUpdateStorage.LIST_DELIMITER);
    public static final C0YJ A04 = C0YJ.A04(":status");
    public static final C0YJ A06 = C0YJ.A04(":method");
    public static final C0YJ A07 = C0YJ.A04(":path");
    public static final C0YJ A08 = C0YJ.A04(":scheme");
    public static final C0YJ A05 = C0YJ.A04(":authority");

    public final boolean equals(Object obj) {
        if (!(obj instanceof C07051gS)) {
            return false;
        }
        C07051gS c07051gS = (C07051gS) obj;
        return this.A01.equals(c07051gS.A01) && this.A02.equals(c07051gS.A02);
    }

    public final int hashCode() {
        return ((527 + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public C07051gS(C0YJ c0yj, C0YJ c0yj2) {
        this.A01 = c0yj;
        this.A02 = c0yj2;
        this.A00 = c0yj.A07() + 32 + c0yj2.A07();
    }

    public final String toString() {
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = this.A01.A0A();
        objArrA1S[1] = this.A02.A0A();
        return C04790l0.A0p("%s: %s", objArrA1S);
    }

    public C07051gS(C0YJ c0yj, String str) {
        this(c0yj, C0YJ.A04(str));
    }
}
