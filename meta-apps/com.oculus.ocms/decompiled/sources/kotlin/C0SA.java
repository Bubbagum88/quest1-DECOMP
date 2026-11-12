package kotlin;

import android.annotation.TargetApi;
import android.content.pm.PackageInfo;
import androidx.annotation.VisibleForTesting;

@TargetApi(28)
@VisibleForTesting(otherwise = 2)
/* renamed from: X.0SA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0SA {
    public static long A00(PackageInfo packageInfo) {
        return packageInfo.getLongVersionCode();
    }
}
