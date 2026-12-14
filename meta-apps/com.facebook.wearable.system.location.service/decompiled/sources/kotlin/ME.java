package kotlin;

import java.lang.ref.ReferenceQueue;

/* loaded from: classes.dex */
public final class ME {
    public static final Thread A03;
    public static final MD A01 = new MD();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final MC A00 = new MC();

    static {
        MA ma = new MA();
        A03 = ma;
        ma.start();
    }
}
