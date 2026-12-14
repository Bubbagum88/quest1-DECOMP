package X;

/* renamed from: X.16v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C137016v extends C17H {
    public int A00;
    public int A01;
    public String A02;
    public C137016v A03 = null;
    public final C137016v A04;

    public final C137016v A01(int i, int i2) {
        C137016v c137016v = this.A03;
        if (c137016v == null) {
            C137016v c137016v2 = new C137016v(this, 1, i, i2);
            this.A03 = c137016v2;
            return c137016v2;
        }
        ((C17H) c137016v).A01 = 1;
        ((C17H) c137016v).A00 = -1;
        c137016v.A01 = i;
        c137016v.A00 = i2;
        c137016v.A02 = null;
        return c137016v;
    }

    public final C137016v A02(int i, int i2) {
        C137016v c137016v = this.A03;
        if (c137016v == null) {
            C137016v c137016v2 = new C137016v(this, 2, i, i2);
            this.A03 = c137016v2;
            return c137016v2;
        }
        ((C17H) c137016v).A01 = 2;
        ((C17H) c137016v).A00 = -1;
        c137016v.A01 = i;
        c137016v.A00 = i2;
        c137016v.A02 = null;
        return c137016v;
    }

    public final String toString() {
        char c;
        StringBuilder sb = new StringBuilder(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                sb.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    sb.append('\"');
                    AnonymousClass164.A00(str, sb);
                }
                sb.append(c2);
                c = '}';
            } else {
                sb.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                sb.append(i2);
                c = ']';
            }
            sb.append(c);
        } else {
            sb.append("/");
        }
        return sb.toString();
    }

    public C137016v(C137016v c137016v, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c137016v;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
