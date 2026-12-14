package X;

/* renamed from: X.0cm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05300cm {
    public static volatile int A00;

    public AbstractC05300cm() {
        throw null;
    }

    public static void A00() {
        if (A00 == 0) {
            synchronized (AbstractC05300cm.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }
}
