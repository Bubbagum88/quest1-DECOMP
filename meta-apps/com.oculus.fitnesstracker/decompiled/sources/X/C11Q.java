package X;

/* renamed from: X.11Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11Q {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C11Q.class) {
            if (!A00) {
                C05510dD.A02("native-imagetranscoder");
                A00 = true;
            }
        }
    }
}
