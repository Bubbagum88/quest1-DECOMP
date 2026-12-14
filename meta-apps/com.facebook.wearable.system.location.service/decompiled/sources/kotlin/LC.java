package kotlin;

import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* loaded from: classes.dex */
public final class LC {
    public static final AbstractC0140Li A01;
    public static final ByteBuffer A02;
    public static final byte[] A04;
    public static final Charset A03 = Charset.forName("UTF-8");
    public static final Charset A00 = Charset.forName("ISO-8859-1");

    static {
        byte[] bArr = new byte[0];
        A04 = bArr;
        A02 = ByteBuffer.wrap(bArr);
        byte[] bArr2 = A04;
        int length = bArr2.length;
        C00768e c00768e = new C00768e(bArr2, 0, length);
        try {
            c00768e.A09(length);
            A01 = c00768e;
        } catch (LB e) {
            throw new IllegalArgumentException(e);
        }
    }

    public static Object A00(Object obj, Object obj2) {
        C4E c4e = (C4E) ((C8I) obj);
        C4F A002 = AnonymousClass02.A00(c4e);
        C4E A003 = C4F.A00(A002);
        AnonymousClass00.A03(A003).A1O(A003, c4e);
        A002.A02((C8I) obj2);
        C4F.A01(A002);
        return A002.A00;
    }
}
