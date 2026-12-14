package kotlin;

/* loaded from: classes.dex */
public final class Ad extends Jc {
    public Ad A00 = null;
    public String A01;
    public final Ad A02;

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

    public Ad(Ad ad, int i) {
        super.A01 = i;
        this.A02 = ad;
        super.A00 = -1;
    }
}
