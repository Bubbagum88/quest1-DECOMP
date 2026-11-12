package X;

import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.1zE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41651zE {
    public static final C41691zI A00;
    public static final ByteBuffer A01;
    public static final byte[] A05;
    public static final Charset A03 = Charset.forName("US-ASCII");
    public static final Charset A04 = Charset.forName("UTF-8");
    public static final Charset A02 = Charset.forName("ISO-8859-1");

    static {
        byte[] bArr = new byte[0];
        A05 = bArr;
        A01 = ByteBuffer.wrap(bArr);
        C41691zI c41691zI = new C41691zI(bArr);
        try {
            int i = c41691zI.A01 + c41691zI.A00;
            c41691zI.A01 = i;
            if (i > 0) {
                c41691zI.A00 = i;
                c41691zI.A01 = i - i;
            } else {
                c41691zI.A00 = 0;
            }
            A00 = c41691zI;
        } catch (C20y e) {
            throw new IllegalArgumentException(e);
        }
    }
}
