package kotlin;

/* renamed from: X.01, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass01 {
    public static byte A00(int i, long j) {
        return (byte) ((i >>> ((int) ((j & 3) << 3))) & 255);
    }

    public static int A01(Object obj) {
        return ((Integer) obj).intValue();
    }

    public static long A02(Object obj) {
        return ((Long) obj).longValue();
    }
}
