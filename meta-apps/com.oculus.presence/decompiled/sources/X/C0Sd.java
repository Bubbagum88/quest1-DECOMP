package X;

import com.facebook.soloader.SoLoader;

/* renamed from: X.0Sd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Sd {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C0Sd.class) {
            if (!A00) {
                SoLoader.loadLibrary("msysjni");
                A00 = true;
            }
        }
    }
}
