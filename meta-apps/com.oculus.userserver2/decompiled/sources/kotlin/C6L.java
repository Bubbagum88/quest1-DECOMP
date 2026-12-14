package kotlin;

import android.annotation.TargetApi;
import android.content.pm.PackageInfo;
import androidx.annotation.VisibleForTesting;

@TargetApi(C0228fR.A0P)
@VisibleForTesting(otherwise = 2)
/* renamed from: X.6L, reason: invalid class name */
/* loaded from: classes.dex */
public class C6L {
    public static long A00(PackageInfo packageInfo) {
        return packageInfo.getLongVersionCode();
    }
}
