package androidx.core.os;

import android.os.Build;
import androidx.annotation.ChecksSdkIntAtLeast;
import androidx.annotation.RequiresOptIn;

/* loaded from: classes.dex */
public class BuildCompat {

    @RequiresOptIn
    public @interface PrereleaseSdkCheck {
    }

    @ChecksSdkIntAtLeast(codename = "S")
    public static boolean isAtLeastS() {
        if (Build.VERSION.SDK_INT >= 31) {
            return true;
        }
        String str = Build.VERSION.CODENAME;
        boolean z = false;
        if (!"REL".equals(str) && str.compareTo("S") >= 0) {
            z = true;
        }
        return z;
    }
}
