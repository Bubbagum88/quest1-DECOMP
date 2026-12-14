package androidx.core.os;

import X.AnonymousClass003;
import android.os.Build;

/* loaded from: classes.dex */
public class BuildCompat {
    public static boolean isAtLeastPreReleaseCodename(String str, String str2) {
        return !"REL".equals(str2) && str2.compareTo(str) >= 0;
    }

    public static boolean isAtLeastQ() {
        return AnonymousClass003.A0v(Build.VERSION.SDK_INT, 29);
    }

    public static boolean isAtLeastR() {
        return AnonymousClass003.A0v(Build.VERSION.SDK_INT, 30);
    }

    public static boolean isAtLeastS() {
        return Build.VERSION.SDK_INT >= 31 || isAtLeastPreReleaseCodename("S", Build.VERSION.CODENAME);
    }

    public static boolean isAtLeastT() {
        return isAtLeastPreReleaseCodename("T", Build.VERSION.CODENAME);
    }

    public static boolean isAtLeastN() {
        return true;
    }

    public static boolean isAtLeastNMR1() {
        return true;
    }

    public static boolean isAtLeastO() {
        return true;
    }

    public static boolean isAtLeastOMR1() {
        return true;
    }

    public static boolean isAtLeastP() {
        return true;
    }
}
