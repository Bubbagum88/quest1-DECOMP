package X;

/* renamed from: X.0wA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11850wA {
    public static final int A00;
    public static volatile C0yX A01;

    static {
        int min = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        int i = min >> 1;
        if (min > 16777216) {
            i = (min >> 2) * 3;
        }
        A00 = i;
    }
}
