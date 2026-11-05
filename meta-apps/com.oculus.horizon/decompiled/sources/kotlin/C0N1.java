package kotlin;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.content.Context;
import android.os.Build;
import com.facebook.annotations.DoNotOptimize;

@TargetApi(31)
@DoNotOptimize
/* renamed from: X.0N1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0N1 {
    public static boolean A00(AlarmManager alarmManager, Context context) {
        int i = context.getApplicationInfo().targetSdkVersion;
        boolean zCanScheduleExactAlarms = false;
        if (i <= 30) {
            return true;
        }
        try {
            if (Build.VERSION.SDK_INT <= 30) {
                return true;
            }
            zCanScheduleExactAlarms = alarmManager.canScheduleExactAlarms();
            return zCanScheduleExactAlarms;
        } catch (RuntimeException e) {
            C0Qr.A0I("AndroidCompat", "failed to check canScheduleExactAlarms. Reverting to false", e);
            return zCanScheduleExactAlarms;
        }
    }
}
