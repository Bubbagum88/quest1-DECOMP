package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;

/* renamed from: X.1Pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26811Pz {
    public static volatile long A00 = -1;

    public static long A00(Context context) {
        if (A00 == -1) {
            synchronized (C26811Pz.class) {
                if (A00 == -1) {
                    long longVersionCode = 0;
                    try {
                        PackageManager packageManager = context.getPackageManager();
                        String strA00 = C1QF.A00(packageManager);
                        if (strA00 != null) {
                            longVersionCode = packageManager.getPackageInfo(strA00, 1073741824).getLongVersionCode();
                        }
                    } catch (PackageManager.NameNotFoundException unused) {
                    }
                    A00 = longVersionCode;
                }
            }
        }
        return A00;
    }

    public static boolean A01() {
        int i = Build.VERSION.SDK_INT;
        if (i < 36) {
            return i >= 35 && Build.VERSION.CODENAME.equals("Baklava");
        }
        return true;
    }
}
