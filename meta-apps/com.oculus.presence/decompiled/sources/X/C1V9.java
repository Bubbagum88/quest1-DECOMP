package X;

import android.content.Context;
import android.content.pm.PackageManager;

/* renamed from: X.1V9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1V9 {
    public static Boolean A00;
    public static Boolean A01;
    public static Boolean A02;
    public static Boolean A03;

    public static void A00(Context context) {
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = A00;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.watch"));
            A00 = bool;
        }
        if (bool.booleanValue() && A01 == null) {
            A01 = Boolean.valueOf(context.getPackageManager().hasSystemFeature("cn.google"));
        }
    }
}
