package X;

import com.facebook.soloader.SoLoader;

/* renamed from: X.0Sc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Sc {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C0Sc.class) {
            if (!A00) {
                SoLoader.loadLibrary("msysjniinfranosqlite");
                A00 = true;
            }
        }
    }
}
