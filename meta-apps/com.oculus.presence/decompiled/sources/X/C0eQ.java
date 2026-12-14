package X;

import kotlin.text.Typography;

/* renamed from: X.0eQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eQ extends C0vZ {
    public C0eQ A00 = null;
    public String A01;
    public final C0eQ A02;

    public final String toString() {
        char c;
        StringBuilder A0V = AnonymousClass003.A0V(64);
        int i = super.A01;
        if (i == 2) {
            A0V.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = Typography.quote;
                A0V.append(Typography.quote);
                A0V.append(str);
            }
            A0V.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                A0V.append("/");
                return A0V.toString();
            }
            A0V.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            A0V.append(i2);
            c = ']';
        }
        A0V.append(c);
        return A0V.toString();
    }

    public C0eQ(C0eQ c0eQ, int i) {
        super.A01 = i;
        this.A02 = c0eQ;
        super.A00 = -1;
    }
}
