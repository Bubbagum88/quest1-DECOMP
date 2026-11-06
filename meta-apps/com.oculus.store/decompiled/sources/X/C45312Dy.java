package X;

/* renamed from: X.2Dy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45312Dy {
    public static final ThreadLocal<C2LY> A03 = new ThreadLocal<>();
    public final int A00;
    public final C45272Du A01;
    public volatile int A02 = 0;

    public C45312Dy(C45272Du c45272Du, int i) {
        this.A01 = c45272Du;
        this.A00 = i;
    }

    public static C2LY A00(C45312Dy c45312Dy) {
        ThreadLocal<C2LY> threadLocal = A03;
        C2LY c2ly = threadLocal.get();
        if (c2ly == null) {
            c2ly = new C2LY();
            threadLocal.set(c2ly);
        }
        c45312Dy.A01.A08.A02(c2ly, c45312Dy.A00);
        return c2ly;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(super.toString());
        sbA0l.append(", id:");
        C2LY c2lyA00 = A00(this);
        int iA01 = c2lyA00.A01(4);
        sbA0l.append(Integer.toHexString(iA01 != 0 ? c2lyA00.A04.getInt(iA01 + c2lyA00.A00) : 0));
        sbA0l.append(", codepoints:");
        int iA00 = C2M2.A00(A00(this), 16);
        for (int i = 0; i < iA00; i++) {
            sbA0l.append(Integer.toHexString(A00(this).A02(i)));
            sbA0l.append(" ");
        }
        return sbA0l.toString();
    }
}
