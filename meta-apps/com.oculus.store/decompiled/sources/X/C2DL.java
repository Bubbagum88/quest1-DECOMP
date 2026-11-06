package X;

/* renamed from: X.2DL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2DL {
    public static volatile C2SW A00;

    public static final void A00() {
        if (A00 == null) {
            synchronized (C2DL.class) {
                if (A00 == null) {
                    A00 = new C2SW();
                }
            }
        }
    }
}
