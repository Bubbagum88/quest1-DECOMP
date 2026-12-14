package X;

import android.app.Application;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;

/* renamed from: X.0dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05310dj implements InterfaceC02560Pz {
    public static String A00 = "";
    public static int A01;

    static {
        Application A002 = C0Hx.A00();
        try {
            PackageInfo packageInfo = A002.getPackageManager().getPackageInfo(A002.getPackageName(), 0);
            if (packageInfo != null) {
                A00 = packageInfo.versionName;
                A01 = packageInfo.versionCode;
            }
        } catch (PackageManager.NameNotFoundException e) {
            C0LX.A0M("AppInfoProvider", "getAppVersion: Problem getting version.", e);
        }
    }
}
