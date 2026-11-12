package X;

import android.content.pm.PackageManager;

/* renamed from: X.1QF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1QF {
    public static String A00(PackageManager packageManager) {
        return packageManager.getModuleInfo("com.android.appsearch", 1).getPackageName();
    }
}
