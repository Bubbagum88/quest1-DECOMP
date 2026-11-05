package kotlin;

import android.annotation.SuppressLint;
import android.app.ActivityManager;
import android.content.Context;
import androidx.annotation.NonNull;
import com.facebook.acra.AppComponentStats;

/* renamed from: X.29J, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C29J {
    AUTOMATIC,
    TRUNCATE,
    WRITE_AHEAD_LOGGING;

    @SuppressLint({"NewApi"})
    public C29J resolve(Context context) {
        if (this != AUTOMATIC) {
            return this;
        }
        ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        return (activityManager == null || isLowRamDevice(activityManager)) ? TRUNCATE : WRITE_AHEAD_LOGGING;
    }

    public static boolean isLowRamDevice(@NonNull ActivityManager activityManager) {
        return activityManager.isLowRamDevice();
    }
}
