package X;

import kotlin.text.Typography;

/* renamed from: X.0eR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eR extends C0vZ {
    public int A00;
    public int A01;
    public String A02;
    public C0eR A03 = null;
    public final C0eR A04;

    public final C0eR A01(int i, int i2) {
        C0eR c0eR = this.A03;
        if (c0eR == null) {
            C0eR c0eR2 = new C0eR(this, 1, i, i2);
            this.A03 = c0eR2;
            return c0eR2;
        }
        ((C0vZ) c0eR).A01 = 1;
        ((C0vZ) c0eR).A00 = -1;
        c0eR.A01 = i;
        c0eR.A00 = i2;
        c0eR.A02 = null;
        return c0eR;
    }

    public final C0eR A02(int i, int i2) {
        C0eR c0eR = this.A03;
        if (c0eR == null) {
            C0eR c0eR2 = new C0eR(this, 2, i, i2);
            this.A03 = c0eR2;
            return c0eR2;
        }
        ((C0vZ) c0eR).A01 = 2;
        ((C0vZ) c0eR).A00 = -1;
        c0eR.A01 = i;
        c0eR.A00 = i2;
        c0eR.A02 = null;
        return c0eR;
    }

    public final String toString() {
        char c;
        StringBuilder A0V = AnonymousClass003.A0V(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                A0V.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = Typography.quote;
                    A0V.append(Typography.quote);
                    C01640vo.A00(str, A0V);
                }
                A0V.append(c2);
                c = '}';
            } else {
                A0V.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                A0V.append(i2);
                c = ']';
            }
            A0V.append(c);
        } else {
            A0V.append("/");
        }
        return A0V.toString();
    }

    public C0eR(C0eR c0eR, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c0eR;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
