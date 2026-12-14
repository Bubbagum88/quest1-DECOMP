package X;

import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.1Dy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Dy {
    public static final C1EC A01;
    public static final ByteBuffer A02;
    public static final byte[] A04;
    public static final Charset A03 = Charset.forName("UTF-8");
    public static final Charset A00 = Charset.forName("ISO-8859-1");

    static {
        byte[] bArr = new byte[0];
        A04 = bArr;
        A02 = ByteBuffer.wrap(bArr);
        C1EC c1ec = new C1EC(bArr, 0, 0);
        try {
            c1ec.A09(0);
            A01 = c1ec;
        } catch (C1E0 e) {
            throw new IllegalArgumentException(e);
        }
    }

    public static Object A00(Object obj, Object obj2) {
        C1E1 c1e1 = (C1E1) ((C1EM) obj);
        C1E2 A022 = C1E1.A02(c1e1);
        C1E1 A002 = C1E2.A00(A022);
        C06910gm.A0V(A002).A4y(A002, c1e1);
        A022.A02((C1EM) obj2);
        C1E2.A01(A022);
        return A022.A00;
    }
}
