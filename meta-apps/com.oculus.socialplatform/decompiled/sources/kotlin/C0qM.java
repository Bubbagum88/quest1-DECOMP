package kotlin;

/* renamed from: X.0qM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qM extends C19o {
    public C0qM A00 = null;
    public String A01;
    public final C0qM A02;

    public final int A01(String str) {
        if (super.A01 != 2 || this.A01 != null) {
            return 4;
        }
        this.A01 = str;
        return super.A00 < 0 ? 0 : 1;
    }

    public final String toString() {
        char c;
        StringBuilder A06 = AnonymousClass002.A06(64);
        int i = super.A01;
        if (i == 2) {
            A06.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = '\"';
                A06.append('\"');
                A06.append(str);
            }
            A06.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                A06.append("/");
                return A06.toString();
            }
            A06.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            A06.append(i2);
            c = ']';
        }
        A06.append(c);
        return A06.toString();
    }

    public C0qM(C0qM c0qM, int i) {
        super.A01 = i;
        this.A02 = c0qM;
        super.A00 = -1;
    }
}
