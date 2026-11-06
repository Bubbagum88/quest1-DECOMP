package X;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Messenger;
import android.os.PowerManager;
import android.os.SystemClock;
import com.facebook.analytics2.logger.legacy.uploader.HighPriUploadRetryReceiver;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.15Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15Z {
    public static C15Z A02;
    public static final long A03 = TimeUnit.SECONDS.toMillis(90);
    public PowerManager A00;
    public AlarmManager A01;

    private synchronized AlarmManager A00(Context context) {
        AlarmManager alarmManager;
        alarmManager = this.A01;
        if (alarmManager == null) {
            alarmManager = (AlarmManager) context.getSystemService("alarm");
            this.A01 = alarmManager;
        }
        return alarmManager;
    }

    public static C15Z A01() {
        C15Z c15z;
        synchronized (C15Z.class) {
            c15z = A02;
            if (c15z == null) {
                c15z = new C15Z();
                A02 = c15z;
            }
        }
        return c15z;
    }

    public final void A02(Context context) {
        PendingIntent service = PendingIntent.getService(context, 1, new Intent().setComponent(AnonymousClass184.A00(context).A00).setAction("com.facebook.analytics2.logger.UPLOAD_NOW"), Build.VERSION.SDK_INT >= 30 ? 603979776 : 536870912);
        if (service != null) {
            A00(context).cancel(service);
        }
    }

    public final void A03(Context context, Bundle bundle, AnonymousClass189 anonymousClass189, C229315b c229315b, String str, int i) {
        PowerManager powerManager;
        List<Handler> listSynchronizedList;
        if (c229315b != null && (c229315b.A01 < 0 || c229315b.A00 < 0)) {
            throw AnonymousClass000.A0Y("fallback delay ms must be >= 0");
        }
        ComponentName componentName = AnonymousClass184.A00(context).A00;
        synchronized (C15Z.class) {
            powerManager = this.A00;
            if (powerManager == null) {
                powerManager = (PowerManager) context.getApplicationContext().getSystemService("power");
                this.A00 = powerManager;
            }
        }
        PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, AbstractC10410d4.A0V("JobSchedulerHack-", componentName.getShortClassName(), "-client-", String.valueOf(i)));
        wakeLockNewWakeLock.setReferenceCounted(false);
        final C229415c c229415c = new C229415c(wakeLockNewWakeLock);
        Handler handler = new Handler(c229415c) { // from class: X.15a
            public final C229415c A00;

            {
                this.A00 = c229415c;
            }

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                List<Handler> listSynchronizedList2;
                this.A00.A00.release();
                synchronized (AnonymousClass185.class) {
                    listSynchronizedList2 = AnonymousClass185.A09;
                    if (listSynchronizedList2 == null) {
                        listSynchronizedList2 = Collections.synchronizedList(AnonymousClass000.A0u(1));
                        AnonymousClass185.A09 = listSynchronizedList2;
                    }
                }
                listSynchronizedList2.remove(this);
            }
        };
        Messenger messenger = new Messenger(handler);
        synchronized (AnonymousClass185.class) {
            listSynchronizedList = AnonymousClass185.A09;
            if (listSynchronizedList == null) {
                listSynchronizedList = Collections.synchronizedList(AnonymousClass000.A0u(1));
                AnonymousClass185.A09 = listSynchronizedList;
            }
        }
        listSynchronizedList.add(handler);
        Intent intentPutExtras = new Intent().setComponent(componentName).setAction(str).putExtras(new AnonymousClass185(context, bundle, messenger, anonymousClass189, c229315b, str, i).A01());
        wakeLockNewWakeLock.acquire(A03);
        try {
            C20350wV c20350wVA02 = C20050w1.A01().A02();
            C20410wg c20410wgA00 = C20060w2.A00(context, intentPutExtras, c20350wVA02);
            Intent intentA4b = c20350wVA02.A00.A4b(context, intentPutExtras, null);
            if (intentA4b != null) {
                C20060w2.A02(context, intentPutExtras, intentA4b, c20350wVA02, c20410wgA00);
                context.startService(intentA4b);
            }
        } catch (IllegalStateException unused) {
            A04(context, anonymousClass189, str, i, 0L, true);
        }
    }

    public final void A04(Context context, AnonymousClass189 anonymousClass189, String str, int i, long j, boolean z) {
        String str2;
        TimeUnit timeUnit = TimeUnit.MINUTES;
        try {
            PendingIntent service = PendingIntent.getService(context, 1, new Intent().setComponent(z ? new ComponentName(context, (Class<?>) HighPriUploadRetryReceiver.class) : AnonymousClass184.A00(context).A00).setAction("com.facebook.analytics2.logger.UPLOAD_NOW").putExtras(new AnonymousClass185(context, null, null, anonymousClass189, new C229315b(timeUnit.toMillis(15L), str, timeUnit.toMillis(30L)), str, i).A01()), Build.VERSION.SDK_INT >= 30 ? 201326592 : 134217728);
            try {
                if (C15Y.A00(A00(context), context)) {
                    A00(context).setExactAndAllowWhileIdle(2, SystemClock.elapsedRealtime() + j, service);
                } else {
                    A00(context).set(2, SystemClock.elapsedRealtime() + j, service);
                }
            } catch (IllegalStateException e) {
                e = e;
                str2 = "IllegalStateException thrown when scheduling alarm.";
                C18D.A05("JobSchedulerHack", str2, e);
            } catch (NullPointerException e2) {
                e = e2;
                str2 = "Unexpected NPE when scheduling alarm. This is most likely an OS bug.";
                C18D.A05("JobSchedulerHack", str2, e);
            }
        } catch (SecurityException e3) {
            C18D.A0D("JobSchedulerHack", "Exception while calling PendingIntent.getService: %s", e3.getMessage());
        }
    }
}
