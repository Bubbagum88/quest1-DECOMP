package kotlin;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* renamed from: X.4G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4G {

    @Nullable
    public static C4Y A00;
    public static final C4Y A01;
    public static final C4Y A02 = new Fd();
    public static final AbstractC00174y<Object> A03;

    static {
        C0084Fc c0084Fc = new C0084Fc();
        A01 = c0084Fc;
        A03 = new C0083Fa(c0084Fc);
    }

    public static synchronized C4Y A00() {
        C4Y c4y;
        synchronized (C4G.class) {
            c4y = A00;
            if (c4y == null) {
                throw new IllegalStateException();
            }
        }
        return c4y;
    }

    public static synchronized AbstractC00174y<Object> A01() {
        AbstractC00174y<Object> abstractC00174y;
        synchronized (C4G.class) {
            abstractC00174y = A03;
        }
        return abstractC00174y;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0088 A[Catch: IOException | IllegalArgumentException -> 0x00bf, all -> 0x0133, TRY_LEAVE, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bf, blocks: (B:11:0x0028, B:13:0x0033, B:38:0x0037, B:40:0x0042, B:42:0x004a, B:43:0x004f, B:44:0x00a9, B:44:0x00a9, B:45:0x0052, B:53:0x00ac, B:53:0x00ac, B:54:0x00b0, B:54:0x00b0, B:56:0x007b, B:57:0x0080, B:60:0x00a3, B:60:0x00a3, B:61:0x0088, B:63:0x008d, B:63:0x008d, B:66:0x00b2, B:66:0x00b2, B:67:0x00b9, B:67:0x00b9, B:68:0x0067, B:70:0x006d, B:74:0x00ba, B:74:0x00ba, B:75:0x00be, B:75:0x00be), top: B:10:0x0028, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A02(android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4G.A02(android.content.Context):void");
    }
}
