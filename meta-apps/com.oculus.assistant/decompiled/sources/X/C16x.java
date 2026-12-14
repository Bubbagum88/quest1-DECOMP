package X;

/* renamed from: X.16x, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16x extends C17H {
    public C16x A00 = null;
    public String A01;
    public final C16x A02;

    public final int A01(String str) {
        if (super.A01 != 2 || this.A01 != null) {
            return 4;
        }
        this.A01 = str;
        return super.A00 < 0 ? 0 : 1;
    }

    public final String toString() {
        char c;
        StringBuilder sb = new StringBuilder(64);
        int i = super.A01;
        if (i == 2) {
            sb.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = '\"';
                sb.append('\"');
                sb.append(str);
            }
            sb.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                sb.append("/");
                return sb.toString();
            }
            sb.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            sb.append(i2);
            c = ']';
        }
        sb.append(c);
        return sb.toString();
    }

    public C16x(C16x c16x, int i) {
        super.A01 = i;
        this.A02 = c16x;
        super.A00 = -1;
    }
}
