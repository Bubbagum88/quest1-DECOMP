package X;

import android.os.Build;

/* renamed from: X.05T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05T {
    public static boolean A00() {
        if (Build.VERSION.SDK_INT >= 31) {
            return true;
        }
        String str = Build.VERSION.CODENAME;
        return !"REL".equals(str) && str.compareTo("S") >= 0;
    }
}
