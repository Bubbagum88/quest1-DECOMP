package X;

/* renamed from: X.28F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28F {
    public C45032Cw A00;
    public final C45032Cw A01;
    public final String A02;

    public C28F(String str) {
        C45032Cw c45032Cw = new C45032Cw();
        this.A01 = c45032Cw;
        this.A00 = c45032Cw;
        str.getClass();
        this.A02 = str;
    }

    public static void A00(C28F c28f, Object obj, String str) {
        C45032Cw c45032Cw = new C45032Cw();
        c28f.A00.A00 = c45032Cw;
        c28f.A00 = c45032Cw;
        c45032Cw.A01 = obj;
        c45032Cw.A02 = str;
    }

    public static void A01(C28F c28f, String str, int i) {
        A00(c28f, String.valueOf(i), str);
    }

    public final void A02(String str, boolean z) {
        A00(this, String.valueOf(z), str);
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(32);
        sbA0m.append(this.A02);
        sbA0m.append('{');
        String str = "";
        for (C45032Cw c45032Cw = this.A01.A00; c45032Cw != null; c45032Cw = c45032Cw.A00) {
            Object obj = c45032Cw.A01;
            sbA0m.append(str);
            if (c45032Cw.A02 != null) {
                AnonymousClass002.A1A(c45032Cw.A02, sbA0m);
            }
            if (obj == null || !obj.getClass().isArray()) {
                sbA0m.append(obj);
            } else {
                AnonymousClass003.A14(sbA0m, obj);
            }
            str = ", ";
        }
        return AnonymousClass002.A0q(sbA0m);
    }
}
