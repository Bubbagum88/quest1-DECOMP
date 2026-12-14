package kotlin;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.DeadObjectException;
import android.os.Handler;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.SuppressLint;
import javax.annotation.Nullable;

/* renamed from: X.2PW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2PW {
    public static final C2PW A00 = new C2PW();

    public final boolean A04(BroadcastReceiver broadcastReceiver, Context context, IntentFilter intentFilter, @Nullable Handler handler) {
        try {
            context.registerReceiver(broadcastReceiver, intentFilter, null, handler);
            return true;
        } catch (IllegalArgumentException | SecurityException e) {
            C0P1.A05("RtiGracefulSystemMethodHelper", "Failed to registerReceiver", e);
            return false;
        } catch (RuntimeException e2) {
            if (e2.getCause() instanceof DeadObjectException) {
                return false;
            }
            throw e2;
        }
    }

    public final void A00(AlarmManager alarmManager, PendingIntent pendingIntent) {
        if (pendingIntent != null) {
            try {
                alarmManager.cancel(pendingIntent);
            } catch (SecurityException unused) {
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
            }
        }
    }

    @SuppressLint({"CatchGeneralException"})
    @TargetApi(23)
    @DoNotOptimize
    public final void A01(AlarmManager alarmManager, PendingIntent pendingIntent, int i, long j) {
        try {
            alarmManager.setAndAllowWhileIdle(i, j, pendingIntent);
        } catch (SecurityException e) {
            C0P1.A05("RtiGracefulSystemMethodHelper", "Failed to setAndAllowWhileIdle", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
        }
    }

    @SuppressLint({"CatchGeneralException"})
    @DoNotOptimize
    public final void A02(AlarmManager alarmManager, PendingIntent pendingIntent, Context context, int i, long j) {
        try {
            if (C2PX.A00(alarmManager, context)) {
                alarmManager.setExactAndAllowWhileIdle(i, j, pendingIntent);
            } else {
                alarmManager.setAndAllowWhileIdle(i, j, pendingIntent);
            }
        } catch (NullPointerException unused) {
        } catch (SecurityException e) {
            C0P1.A05("RtiGracefulSystemMethodHelper", "Failed to set alarm", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
        }
    }

    public final void A03(BroadcastReceiver broadcastReceiver, Context context) {
        try {
            context.unregisterReceiver(broadcastReceiver);
        } catch (IllegalArgumentException | SecurityException e) {
            C0P1.A05("RtiGracefulSystemMethodHelper", "Failed to unregisterReceiver", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
        }
    }
}
