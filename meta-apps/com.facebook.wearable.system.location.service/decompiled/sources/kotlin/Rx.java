package kotlin;

/* loaded from: classes2.dex */
public final class Rx {
    public static final Jd[] A03 = new Jd[16];
    public long A00;
    public Rx A01;
    public final Object[] A02 = new Object[16];

    static {
        Jd[] values = Jd.values();
        System.arraycopy(values, 1, A03, 1, Math.min(15, values.length - 1));
    }
}
