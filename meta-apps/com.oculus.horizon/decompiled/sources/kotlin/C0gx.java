package kotlin;

import java.nio.charset.Charset;

/* renamed from: X.0gx, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0gx {
    public static final Charset A00 = Charset.forName("UTF-8");

    public static void A00(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            Object[] objArr = new Object[3];
            AnonymousClass000.A1H(objArr, 0, j);
            AnonymousClass000.A1H(objArr, 1, j2);
            AnonymousClass000.A1H(objArr, 2, j3);
            throw new ArrayIndexOutOfBoundsException(String.format("size=%s offset=%s byteCount=%s", objArr));
        }
    }
}
