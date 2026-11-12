package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PermissionInfo;
import android.os.Build;
import android.os.Trace;

/* renamed from: X.0vs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19980vs {
    public static final int A00(Context context, int i, int i2) {
        if (Build.VERSION.SDK_INT < 29 || !Trace.isEnabled()) {
            return context.getPackageManager().checkSignatures(i, i2);
        }
        try {
            Trace.beginSection("PackageManagerCompat.checkSignatures");
            return context.getPackageManager().checkSignatures(i, i2);
        } finally {
            Trace.endSection();
        }
    }

    public static final PermissionInfo A01(Context context, String str) throws PackageManager.NameNotFoundException {
        PermissionInfo permissionInfo;
        C12060fs.A0P(context, 0);
        if (Build.VERSION.SDK_INT < 29 || !Trace.isEnabled()) {
            permissionInfo = context.getPackageManager().getPermissionInfo(str, 0);
        } else {
            try {
                Trace.beginSection("PackageManagerCompat.getPermissionInfo");
                permissionInfo = context.getPackageManager().getPermissionInfo(str, 0);
            } finally {
                Trace.endSection();
            }
        }
        C12060fs.A0N(permissionInfo);
        return permissionInfo;
    }

    public static final C19810vb A02(Context context, String str, int i) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str, 1);
        if (Build.VERSION.SDK_INT < 29 || !Trace.isEnabled()) {
            if ((i & 64) == 64) {
                i = 134217728;
            }
            return A03(context, str, i);
        }
        try {
            Trace.beginSection("PackageManagerCompat.getPackageInfo");
            if ((i & 64) == 64) {
                i = 134217728;
            }
            return A03(context, str, i);
        } finally {
            Trace.endSection();
        }
    }

    public static final C19810vb A03(Context context, String str, int i) throws PackageManager.NameNotFoundException {
        int i2 = Build.VERSION.SDK_INT;
        if (i2 < 29 || !Trace.isEnabled()) {
            PackageManager packageManager = context.getPackageManager();
            PackageInfo packageInfo = i2 >= 33 ? packageManager.getPackageInfo(str, PackageManager.PackageInfoFlags.of(i)) : packageManager.getPackageInfo(str, i);
            if (packageInfo != null) {
                return new C19810vb(packageInfo);
            }
            throw new PackageManager.NameNotFoundException(AbstractC10410d4.A0G("PackageManager returned null PackageInfo for ", str));
        }
        try {
            Trace.beginSection("PackageManagerCompat.getPackageInfoNoFixups");
            PackageManager packageManager2 = context.getPackageManager();
            PackageInfo packageInfo2 = i2 >= 33 ? packageManager2.getPackageInfo(str, PackageManager.PackageInfoFlags.of(i)) : packageManager2.getPackageInfo(str, i);
            if (packageInfo2 != null) {
                return new C19810vb(packageInfo2);
            }
            throw new PackageManager.NameNotFoundException(AbstractC10410d4.A0G("PackageManager returned null PackageInfo for ", str));
        } finally {
            Trace.endSection();
        }
    }
}
