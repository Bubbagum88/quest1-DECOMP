package androidx.core.os;

import android.os.Build;

/* loaded from: classes.dex */
public final class BuildCompat {
    public static boolean isAtLeastS() {
        if (Build.VERSION.SDK_INT < 31) {
            String str = Build.VERSION.CODENAME;
            if (!(!"REL".equals(str) && str.compareTo("S") >= 0)) {
                return false;
            }
        }
        return true;
    }
}
