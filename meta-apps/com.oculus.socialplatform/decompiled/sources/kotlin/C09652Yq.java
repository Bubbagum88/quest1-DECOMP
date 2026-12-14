package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Yq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09652Yq {
    public final C2XV<Byte> A00;
    public final C2XV<Exception> A01;
    public final C2XV<C2Y3> A02;
    public final C2XV<C2ZE> A03;
    public final C2XV<EnumC09692Yu> A04;
    public final boolean A05;

    public C09652Yq(C2Y3 c2y3, C2ZE c2ze) {
        C2XV c2xv = C2XW.A00;
        c2xv = c2y3.equals(C2Y3.A00) ? c2xv : new C2XU(c2y3);
        C2XV c2xu = C2ZE.A01.equals(c2ze) ? c2xv : new C2XU(c2ze);
        this.A05 = true;
        this.A04 = c2xv;
        this.A01 = c2xv;
        this.A00 = c2xv;
        this.A02 = c2xv;
        this.A03 = c2xu;
    }

    public C09652Yq(EnumC09692Yu enumC09692Yu) {
        C2XU c2xu = new C2XU(enumC09692Yu);
        C2XW c2xw = C2XW.A00;
        this.A05 = false;
        this.A04 = c2xu;
        this.A01 = c2xw;
        this.A00 = c2xw;
        this.A02 = c2xw;
        this.A03 = c2xw;
    }

    public C09652Yq(EnumC09692Yu enumC09692Yu, byte b) {
        C2XU c2xu = new C2XU(enumC09692Yu);
        C2XW c2xw = C2XW.A00;
        C2XU c2xu2 = new C2XU(Byte.valueOf(b));
        this.A05 = false;
        this.A04 = c2xu;
        this.A01 = c2xw;
        this.A00 = c2xu2;
        this.A02 = c2xw;
        this.A03 = c2xw;
    }

    public C09652Yq(EnumC09692Yu enumC09692Yu, Exception exc) {
        C2XU c2xu = new C2XU(enumC09692Yu);
        C2XU c2xu2 = new C2XU(exc);
        C2XW c2xw = C2XW.A00;
        this.A05 = false;
        this.A04 = c2xu;
        this.A01 = c2xu2;
        this.A00 = c2xw;
        this.A02 = c2xw;
        this.A03 = c2xw;
    }
}
