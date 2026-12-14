package X;

import java.io.Closeable;

/* renamed from: X.1LS, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1LS extends Closeable {
    void A1M(int i, byte[] bArr);

    void A1N(int i, double d);

    void A1O(int i, long j);

    void A1P(int i);

    void A1Q(int i, String str);

    static void A00(C1LS c1ls, String str, int i) {
        if (str == null) {
            c1ls.A1P(i);
        } else {
            c1ls.A1Q(i, str);
        }
    }
}
