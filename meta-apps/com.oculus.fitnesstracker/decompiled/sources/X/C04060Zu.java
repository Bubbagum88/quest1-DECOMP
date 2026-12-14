package X;

import android.os.Build;

/* renamed from: X.0Zu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04060Zu {
    public static String A00() {
        if (Build.FINGERPRINT.contains("vbox")) {
            return Build.MODEL;
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(Build.MODEL);
        A0e.append(" - ");
        A0e.append(Build.VERSION.RELEASE);
        A0e.append(" - API ");
        A0e.append(Build.VERSION.SDK_INT);
        return A0e.toString();
    }
}
