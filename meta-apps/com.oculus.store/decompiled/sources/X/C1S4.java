package X;

import android.os.Build;

/* renamed from: X.1S4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1S4 {
    static {
        if (Build.VERSION.SDK_INT >= 30) {
            C1S3.A00(30);
            C1S3.A00(31);
            C1S3.A00(33);
            C1S3.A00(1000000);
        }
    }

    public static final boolean A00() {
        return Build.VERSION.SDK_INT >= 36 && Build.VERSION.SDK_INT_FULL >= 3600001;
    }
}
