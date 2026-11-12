package X;

/* renamed from: X.2Xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49082Xb {
    public static final C49212Xo A00;
    public static final C49222Xp A01;
    public static final C49222Xp A02;
    public static final C49222Xp A03;
    public static final C49222Xp A04;

    static {
        try {
            C2Y1 c2y1 = C2Y1.A04;
            C49602Zn c49602Zn = C49602Zn.A03;
            A01 = C2ZZ.A00(c49602Zn, c2y1, 32, 16);
            try {
                A02 = C2ZZ.A00(c49602Zn, c2y1, 32, 32);
                try {
                    C49602Zn c49602Zn2 = C49602Zn.A05;
                    A03 = C2ZZ.A00(c49602Zn2, c2y1, 64, 32);
                    try {
                        A04 = C2ZZ.A00(c49602Zn2, c2y1, 64, 64);
                        try {
                            A00 = new C49212Xo(C2Y2.A04, 32, 16);
                        } catch (Exception e) {
                            throw new C41811zU(e);
                        }
                    } catch (Exception e2) {
                        throw new C41811zU(e2);
                    }
                } catch (Exception e3) {
                    throw new C41811zU(e3);
                }
            } catch (Exception e4) {
                throw new C41811zU(e4);
            }
        } catch (Exception e5) {
            throw new C41811zU(e5);
        }
    }
}
