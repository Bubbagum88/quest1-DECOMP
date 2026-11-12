package kotlin;

import com.facebook.acra.LogCatCollector;
import java.nio.charset.Charset;

/* renamed from: X.0YA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YA {
    public static final Charset A00 = Charset.forName(LogCatCollector.UTF_8_ENCODING);

    public static void A00(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            Object[] objArr = new Object[3];
            AnonymousClass000.A17(objArr, 0, j);
            AnonymousClass000.A17(objArr, 1, j2);
            AnonymousClass000.A17(objArr, 2, j3);
            throw new ArrayIndexOutOfBoundsException(String.format("size=%s offset=%s byteCount=%s", objArr));
        }
    }
}
