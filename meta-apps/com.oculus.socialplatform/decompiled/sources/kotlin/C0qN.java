package kotlin;

/* renamed from: X.0qN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qN extends C19o {
    public int A00;
    public int A01;
    public String A02;
    public C0qN A03 = null;
    public final C0qN A04;

    public final C0qN A01(int i, int i2) {
        C0qN c0qN = this.A03;
        if (c0qN == null) {
            C0qN c0qN2 = new C0qN(this, 1, i, i2);
            this.A03 = c0qN2;
            return c0qN2;
        }
        ((C19o) c0qN).A01 = 1;
        ((C19o) c0qN).A00 = -1;
        c0qN.A01 = i;
        c0qN.A00 = i2;
        c0qN.A02 = null;
        return c0qN;
    }

    public final C0qN A02(int i, int i2) {
        C0qN c0qN = this.A03;
        if (c0qN == null) {
            C0qN c0qN2 = new C0qN(this, 2, i, i2);
            this.A03 = c0qN2;
            return c0qN2;
        }
        ((C19o) c0qN).A01 = 2;
        ((C19o) c0qN).A00 = -1;
        c0qN.A01 = i;
        c0qN.A00 = i2;
        c0qN.A02 = null;
        return c0qN;
    }

    public final String toString() {
        char c;
        StringBuilder A06 = AnonymousClass002.A06(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                A06.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    A06.append('\"');
                    C1A3.A00(A06, str);
                }
                A06.append(c2);
                c = '}';
            } else {
                A06.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                A06.append(i2);
                c = ']';
            }
            A06.append(c);
        } else {
            A06.append("/");
        }
        return A06.toString();
    }

    public C0qN(C0qN c0qN, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c0qN;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
