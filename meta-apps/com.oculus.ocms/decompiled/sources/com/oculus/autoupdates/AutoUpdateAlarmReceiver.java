package com.oculus.autoupdates;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.app.job.JobInfo;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.autoupdates.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.util.constants.JobSchedulerIds;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Calendar;
import java.util.Date;
import java.util.Locale;
import java.util.Random;
import java.util.TimeZone;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0UT;
import kotlin.C0xV;

/* loaded from: classes2.dex */
public class AutoUpdateAlarmReceiver extends BroadcastReceiver {
    public static final String LOG_TIME_FORMAT = "yyyy-MM-dd HH:mm:ss.SSS Z";
    public static final int SCHEDULER_OPTIMIZATION_ALARM_OFFSET_MINUTES = -20;
    public static final String TAG = "AutoUpdateAlarmReceiver";
    public static final String TIME_OF_DAY_FORMAT = "HH:mm";
    public C0NL _UL_mInjectionContext;

    @SuppressLint({"DeprecatedMethod"})
    @TargetApi(23)
    public static void A01(Context context) {
        int minutes;
        Date date;
        int i = C0xV.A1W;
        if (((C0UT) C02660Uo.A00(i)).A2e(MC.ocms_auto_update.auto_update_time_of_day_enabled)) {
            C0UT c0ut = (C0UT) C02660Uo.A00(i);
            String strA3U = c0ut.A3U(MC.ocms_auto_update.auto_update_time_of_day);
            int iA34 = (int) c0ut.A34(MC.ocms_auto_update.auto_update_time_of_day_range_mins);
            int hours = 4;
            try {
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat(TIME_OF_DAY_FORMAT, Locale.US);
                C0LP.A0D(strA3U, TAG, "Parsing time of day from mobile config '%s'");
                date = simpleDateFormat.parse(strA3U);
            } catch (ParseException e) {
                C0LP.A0T(TAG, "Failed to parse time of day from '%s'.", AnonymousClass000.A1P(strA3U, e, 2));
            }
            if (date != null) {
                hours = date.getHours();
                minutes = date.getMinutes();
            } else {
                minutes = 0;
            }
            C0UT c0ut2 = (C0UT) C02660Uo.A00(i);
            long j = MC.ocms_auto_update.scheduler_optimization_enabled;
            int iNextInt = c0ut2.A2e(j) ? -20 : new Random().nextInt(Math.max(0, iA34) + 1);
            TimeZone timeZone = TimeZone.getDefault();
            Date time = Calendar.getInstance(timeZone).getTime();
            Calendar calendar = Calendar.getInstance(timeZone);
            calendar.set(11, hours);
            calendar.set(12, minutes);
            calendar.add(12, iNextInt);
            if (calendar.getTime().getTime() <= time.getTime() + 20) {
                calendar.add(5, 1);
            }
            Date time2 = calendar.getTime();
            long time3 = time2.getTime();
            PendingIntent broadcast = PendingIntent.getBroadcast(context.getApplicationContext(), 0, new Intent(context.getApplicationContext(), (Class<?>) AutoUpdateAlarmReceiver.class), 67108864);
            AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
            if (alarmManager == null) {
                C0LP.A0H(TAG, "AlarmManager null!");
                return;
            }
            if (c0ut.A2e(j)) {
                alarmManager.setExact(0, time3, broadcast);
            } else {
                alarmManager.setExactAndAllowWhileIdle(0, time3, broadcast);
            }
            EventManager eventManager = (EventManager) C04780kz.A0k(context, C0xV.A2s);
            SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat(LOG_TIME_FORMAT, Locale.US);
            Event eventA1r = eventManager.A1r(AutoUpdateScheduler.AUTO_UPDATE_SCHEDULED);
            eventA1r.A1A(AutoUpdatesManager.AUTO_UPDATE_ORIGIN, TAG);
            eventA1r.A4F();
            C0LP.A0E(simpleDateFormat2.format(time2), TAG, "Alarm scheduled for '%s'.");
        }
    }

    @Override // android.content.BroadcastReceiver
    @SuppressLint({"CatchGeneralException", "EndpointWithoutSwitchOff", "WakelockTimeout"})
    public final void onReceive(final Context context, Intent intent) throws Throwable {
        final PowerManager.WakeLock wakeLockNewWakeLock;
        C0LP.A0G(TAG, "onReceive() invoked...");
        int i = C0xV.A1W;
        if (!((C0UT) C02660Uo.A00(i)).A2e(MC.ocms_auto_update.auto_update_time_of_day_enabled)) {
            C0LP.A0G(TAG, "Time-of-Day alarm disabled, bailing");
            return;
        }
        if (!((C0UT) C02660Uo.A00(i)).A2e(MC.ocms_auto_update.scheduler_optimization_enabled)) {
            PowerManager powerManager = (PowerManager) context.getSystemService("power");
            if (powerManager == null) {
                wakeLockNewWakeLock = null;
            } else {
                wakeLockNewWakeLock = powerManager.newWakeLock(1, "AutoUpdateAlarmReceiver::WakeLock");
                if (wakeLockNewWakeLock != null) {
                    wakeLockNewWakeLock.acquire();
                }
            }
            final AutoUpdatesManager autoUpdatesManager = (AutoUpdatesManager) C04780kz.A0k(context, C0xV.A0g);
            InstallerEventBus.A00().A02(autoUpdatesManager);
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdateAlarmReceiver$gny8Pm2015bRJpzzorj9b7Iecrk
                @Override // java.lang.Runnable
                public final void run() {
                    AutoUpdatesManager autoUpdatesManager2 = autoUpdatesManager;
                    Context context2 = context;
                    PowerManager.WakeLock wakeLock = wakeLockNewWakeLock;
                    try {
                        try {
                            autoUpdatesManager2.A05(AutoUpdateAlarmReceiver.TAG, true);
                            C0LP.A0G(AutoUpdateAlarmReceiver.TAG, "Completed AutoUpdate");
                        } catch (Exception e) {
                            ((IErrorReporter) C04780kz.A0k(context2, C0xV.A1e)).A6R(AutoUpdateAlarmReceiver.TAG, "unexpected exception in auto update", e);
                        }
                        if (wakeLock != null) {
                            wakeLock.release();
                        }
                        AutoUpdateAlarmReceiver.A01(context2);
                    } finally {
                        InstallerEventBus.A00().A03(autoUpdatesManager2);
                        if (wakeLock != null) {
                            wakeLock.release();
                        }
                        AutoUpdateAlarmReceiver.A01(context2);
                    }
                }
            });
            return;
        }
        int iA34 = (int) ((C0UT) C02660Uo.A00(i)).A34(MC.ocms_auto_update.auto_update_time_of_day_range_mins);
        TimeUnit timeUnit = TimeUnit.MINUTES;
        long millis = timeUnit.toMillis(20L);
        long millis2 = timeUnit.toMillis(iA34);
        int iSchedule = C04790l0.A06(context).schedule(new JobInfo.Builder(JobSchedulerIds.AUTO_UPDATE_TIME_OF_DAY, new ComponentName(context, AutoUpdateNightOwlJobService.class.getName())).setRequiredNetworkType(2).setMinimumLatency(millis).setOverrideDeadline(millis2).build());
        if (iSchedule == 1) {
            C0LP.A0C(Long.valueOf(millis), Long.valueOf(millis2), AutoUpdateNightOwlJobService.TAG, "NightOwl job schedule succeeded with minLatencyMillis=%d, maxExecutionDelayMillis=%d");
            Event eventA1r = ((EventManager) C04780kz.A0k(context, C0xV.A2s)).A1r(AutoUpdateScheduler.AUTO_UPDATE_SCHEDULED);
            eventA1r.A1A(AutoUpdatesManager.AUTO_UPDATE_ORIGIN, AutoUpdateNightOwlJobService.TAG);
            eventA1r.A4F();
        } else {
            ((IErrorReporter) C04780kz.A0k(context, C0xV.A1e)).A6Q(AutoUpdateNightOwlJobService.TAG, AnonymousClass008.A09("NightOwl auto-update job schedule failed (error code: ", ")", iSchedule));
        }
        A01(context);
    }

    public static void A00(Context context) {
        PendingIntent broadcast = PendingIntent.getBroadcast(context.getApplicationContext(), 0, new Intent(context.getApplicationContext(), (Class<?>) AutoUpdateAlarmReceiver.class), 603979776);
        if (broadcast != null) {
            AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
            if (alarmManager != null) {
                alarmManager.cancel(broadcast);
            }
            broadcast.cancel();
        }
        C04790l0.A06(context).cancel(JobSchedulerIds.AUTO_UPDATE_TIME_OF_DAY);
    }
}
