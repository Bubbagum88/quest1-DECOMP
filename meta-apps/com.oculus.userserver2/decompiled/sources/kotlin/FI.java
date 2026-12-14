package kotlin;

/* loaded from: classes.dex */
public final class FI extends AbstractC0045Bx {
    public FI A00 = null;
    public String A01;
    public final FI A02;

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
                    int[] iArr = Bh.A07;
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
                                char[] cArr = Bh.A06;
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

    public FI(FI fi, int i) {
        super.A01 = i;
        this.A02 = fi;
        super.A00 = -1;
    }
}
