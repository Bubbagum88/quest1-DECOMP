package X;

/* renamed from: X.1lw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35231lw {
    public EnumC35191ls A00;
    public InterfaceC35281m1 A01;

    public final void A00(EnumC35161lp enumC35161lp, C1JD c1jd) {
        EnumC35191ls enumC35191lsA00 = enumC35161lp.A00();
        EnumC35191ls enumC35191ls = this.A00;
        C12060fs.A0P(enumC35191ls, 0);
        if (enumC35191lsA00.compareTo(enumC35191ls) < 0) {
            enumC35191ls = enumC35191lsA00;
        }
        this.A00 = enumC35191ls;
        this.A01.AHK(enumC35161lp, c1jd);
        this.A00 = enumC35191lsA00;
    }
}
