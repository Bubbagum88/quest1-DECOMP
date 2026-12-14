package X;

import com.facebook.soloader.SoLoader;

/* renamed from: X.0Sb, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Sb {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C0Sb.class) {
            if (!A00) {
                SoLoader.loadLibrary("msysjniinfra");
                A00 = true;
            }
        }
    }
}
