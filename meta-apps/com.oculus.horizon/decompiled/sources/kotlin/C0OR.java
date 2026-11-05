package kotlin;

/* renamed from: X.0OR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OR extends AbstractC05360hI {
    public C0OR A00 = null;
    public String A01;
    public final C0OR A02;

    public final String toString() {
        char c;
        StringBuilder sbA0c = AnonymousClass000.A0c(64);
        int i = super.A01;
        if (i == 2) {
            sbA0c.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = '\"';
                sbA0c.append('\"');
                sbA0c.append(str);
            }
            sbA0c.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                sbA0c.append("/");
                return sbA0c.toString();
            }
            sbA0c.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            sbA0c.append(i2);
            c = ']';
        }
        sbA0c.append(c);
        return sbA0c.toString();
    }

    public C0OR(C0OR c0or, int i) {
        super.A01 = i;
        this.A02 = c0or;
        super.A00 = -1;
    }
}
