package kotlin;

import java.io.Closeable;

/* renamed from: X.2lM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC10602lM extends Closeable {
    void A1K(int i, byte[] bArr);

    void A1L(int i, double d);

    void A1M(int i, long j);

    void A1N(int i);

    void A1O(int i, String str);

    static void A01(InterfaceC10602lM interfaceC10602lM, String str, int i) {
        if (str == null) {
            interfaceC10602lM.A1N(i);
        } else {
            interfaceC10602lM.A1O(i, str);
        }
    }

    static void A02(InterfaceC10602lM interfaceC10602lM, Long[] lArr, int i, int i2) {
        Long l = lArr[i];
        if (l == null) {
            interfaceC10602lM.A1N(i2);
        } else {
            interfaceC10602lM.A1M(i2, l.longValue());
        }
    }

    static C2pV A00(AbstractC11132nV abstractC11132nV, long j) {
        C2pV acquire = abstractC11132nV.acquire();
        acquire.A1M(1, j);
        return acquire;
    }
}
