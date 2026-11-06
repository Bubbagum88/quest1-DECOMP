package X;

import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.1zF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41661zF {
    public static final AbstractC48662Uu A00;
    public static final ByteBuffer A01;
    public static final byte[] A05;
    public static final Charset A03 = Charset.forName("US-ASCII");
    public static final Charset A04 = Charset.forName("UTF-8");
    public static final Charset A02 = Charset.forName("ISO-8859-1");

    static {
        byte[] bArr = new byte[0];
        A05 = bArr;
        A01 = ByteBuffer.wrap(bArr);
        C2UQ c2uq = new C2UQ(bArr, 0, 0);
        try {
            c2uq.A0N(0);
            A00 = c2uq;
        } catch (C2UU e) {
            throw new IllegalArgumentException(e);
        }
    }
}
