package kotlin;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.content.Context;
import android.os.Build;
import com.facebook.annotations.DoNotOptimize;

@TargetApi(31)
@DoNotOptimize
/* renamed from: X.2PX, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2PX {
    public static boolean A00(AlarmManager alarmManager, Context context) {
        if (context.getApplicationInfo().targetSdkVersion > 30) {
            try {
                if (Build.VERSION.SDK_INT > 30) {
                    return alarmManager.canScheduleExactAlarms();
                }
            } catch (RuntimeException e) {
                C0P1.A05("AndroidCompat", "failed to check canScheduleExactAlarms. Reverting to false", e);
                return false;
            }
        }
        return true;
    }
}
