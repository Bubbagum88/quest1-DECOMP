package kotlin;

/* renamed from: X.Ae, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0115Ae extends Jc {
    public C0115Ae A00 = null;
    public String A01;
    public final C0115Ae A02;

    public final String toString() {
        char c;
        StringBuilder sb = new StringBuilder(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                sb.append('{');
                String str = this.A01;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    sb.append('\"');
                    int[] iArr = Jr.A07;
                    int length = iArr.length;
                    int length2 = str.length();
                    for (int i2 = 0; i2 < length2; i2++) {
                        char charAt = str.charAt(i2);
                        if (charAt < length && iArr[charAt] != 0) {
                            sb.append('\\');
                            int i3 = iArr[charAt];
                            if (i3 < 0) {
                                sb.append('u');
                                sb.append('0');
                                sb.append('0');
                                char[] cArr = Jr.A06;
                                sb.append(cArr[charAt >> 4]);
                                charAt = cArr[charAt & 15];
                            } else {
                                charAt = (char) i3;
                            }
                        }
                        sb.append(charAt);
                    }
                }
                sb.append(c2);
                c = '}';
            } else {
                sb.append('[');
                int i4 = super.A00;
                if (i4 < 0) {
                    i4 = 0;
                }
                sb.append(i4);
                c = ']';
            }
            sb.append(c);
        } else {
            sb.append("/");
        }
        return sb.toString();
    }

    public C0115Ae(C0115Ae c0115Ae, int i) {
        super.A01 = i;
        this.A02 = c0115Ae;
        super.A00 = -1;
    }
}
