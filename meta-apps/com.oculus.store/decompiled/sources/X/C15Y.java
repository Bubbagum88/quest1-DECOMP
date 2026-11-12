package X;

import android.app.AlarmManager;
import android.content.Context;
import android.os.Build;

/* renamed from: X.15Y, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C15Y {
    public static final boolean A00(AlarmManager alarmManager, Context context) {
        C12060fs.A0P(alarmManager, 1);
        boolean zA1S = AnonymousClass002.A1S(context.getApplicationInfo().targetSdkVersion, 30);
        boolean zA1S2 = AnonymousClass002.A1S(Build.VERSION.SDK_INT, 30);
        if (!zA1S || !zA1S2) {
            return true;
        }
        try {
            return alarmManager.canScheduleExactAlarms();
        } catch (RuntimeException e) {
            C18D.A04("AndroidCompat", "failed to check canScheduleExactAlarms. Reverting to false", e);
            return false;
        }
    }
}
