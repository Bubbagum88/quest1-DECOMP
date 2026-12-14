package X;

import java.io.Serializable;

/* renamed from: X.17B, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C17B implements C17Q, Serializable {
    @Override // X.C17Q
    public final void A6z(C16d c16d, int i) {
        if (!(this instanceof C16e)) {
            c16d.A0K(' ');
            return;
        }
        c16d.A0V(C16e.A01);
        if (i <= 0) {
            return;
        }
        int i2 = i + i;
        while (true) {
            char[] cArr = C16e.A02;
            if (i2 <= 64) {
                c16d.A0b(cArr, i2);
                return;
            } else {
                c16d.A0b(cArr, 64);
                i2 -= cArr.length;
            }
        }
    }
}
