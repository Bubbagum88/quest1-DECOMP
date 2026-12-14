package X;

import java.io.UnsupportedEncodingException;

/* renamed from: X.0Ki, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ki {
    public static boolean A00;
    public static final byte[] A02 = A00("RIFF");
    public static final byte[] A01 = A00("WEBP");
    public static final byte[] A05 = A00("VP8 ");
    public static final byte[] A03 = A00("VP8L");
    public static final byte[] A04 = A00("VP8X");

    public static byte[] A00(String str) {
        try {
            return str.getBytes("ASCII");
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException("ASCII not found!", e);
        }
    }
}
