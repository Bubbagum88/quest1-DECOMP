package X;

/* renamed from: X.170, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass170 {
    public static final C16t[] A03;
    public long A00;
    public AnonymousClass170 A01;
    public final Object[] A02 = new Object[16];

    static {
        C16t[] c16tArr = new C16t[16];
        A03 = c16tArr;
        C16t[] values = C16t.values();
        System.arraycopy(values, 1, c16tArr, 1, Math.min(15, values.length - 1));
    }
}
