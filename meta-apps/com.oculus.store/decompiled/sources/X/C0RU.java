package X;

import android.os.Build;

/* renamed from: X.0RU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RU {
    public static boolean A00(Throwable th) {
        return Build.VERSION.SDK_INT == 34 && (th instanceof NoSuchMethodError) && th.getMessage() != null && th.getMessage().contains("Landroid/media/ResourceBusyException;.<init>(");
    }
}
