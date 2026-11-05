package kotlin;

import android.os.Build;
import androidx.annotation.ChecksSdkIntAtLeast;

/* renamed from: X.07V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07V {
    @ChecksSdkIntAtLeast(api = 31, codename = "S")
    public static boolean A00() {
        if (Build.VERSION.SDK_INT >= 31) {
            return true;
        }
        String str = Build.VERSION.CODENAME;
        return !"REL".equals(str) && str.compareTo("S") >= 0;
    }
}
