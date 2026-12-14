package X;

import android.app.ActivityManager;
import android.content.Context;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;

/* renamed from: X.1B5, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1B5 {
    AUTOMATIC,
    TRUNCATE,
    WRITE_AHEAD_LOGGING;

    public C1B5 resolve(Context context) {
        if (this != AUTOMATIC) {
            return this;
        }
        ActivityManager activityManager = (ActivityManager) context.getSystemService(FitnessTrackerMoveContract.Session.ACTIVITY);
        return (activityManager == null || isLowRamDevice(activityManager)) ? TRUNCATE : WRITE_AHEAD_LOGGING;
    }

    public static boolean isLowRamDevice(ActivityManager activityManager) {
        return activityManager.isLowRamDevice();
    }
}
