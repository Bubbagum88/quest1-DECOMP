package X;

/* renamed from: X.0Lr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02380Lr extends AbstractC05120bx {
    public C02380Lr A00 = null;
    public String A01;
    public final C02380Lr A02;

    public final int A01(String str) {
        if (super.A01 != 2 || this.A01 != null) {
            return 4;
        }
        this.A01 = str;
        return super.A00 < 0 ? 0 : 1;
    }

    public final String toString() {
        char c;
        StringBuilder A0N = AnonymousClass001.A0N(64);
        int i = super.A01;
        if (i == 2) {
            A0N.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = '\"';
                A0N.append('\"');
                A0N.append(str);
            }
            A0N.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                A0N.append("/");
                return A0N.toString();
            }
            A0N.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            A0N.append(i2);
            c = ']';
        }
        A0N.append(c);
        return A0N.toString();
    }

    public C02380Lr(C02380Lr c02380Lr, int i) {
        super.A01 = i;
        this.A02 = c02380Lr;
        super.A00 = -1;
    }
}
