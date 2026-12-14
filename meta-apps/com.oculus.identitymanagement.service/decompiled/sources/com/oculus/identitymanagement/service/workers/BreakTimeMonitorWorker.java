package com.oculus.identitymanagement.service.workers;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.identitymanagement.mvan.database.BreakTime;
import com.oculus.identitymanagement.mvan.database.BreakTimeDao;
import com.oculus.identitymanagement.mvan.database.MVanDatabase;
import com.oculus.identitymanagement.service.R;
import com.oculus.os.PreferencesManager;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BreakTimeMonitorWorker extends WorkerWithLogger {
    private static final String TAG = "BreakTimeMonitorWorker";
    private long breakIntervalStartTimeSeconds;
    private final PreferencesManager mPreferencesManager;
    private MVanDatabase mVanDatabase;

    public BreakTimeMonitorWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "break_time_monitor_worker");
        this.breakIntervalStartTimeSeconds = 0L;
        this.mPreferencesManager = new PreferencesManager();
        this.mVanDatabase = MVanDatabase.getInstance(context);
    }

    @Override // androidx.work.Worker
    public final ListenableWorker.Result doWork() {
        Log.d(TAG, "doWork BreakTimeMonitorWorker");
        Pair pair = this.mPreferencesManager.getBoolean("your_activity_break_reminder_enabled");
        if ((((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : false) && shouldShowBreakReminder()) {
            VrNotifBuilder withNoFeed = new VrNotifBuilder(getApplicationContext()).withTag("break_time_reminder").withTitle(getApplicationContext().getResources().getString(R.string.break_time_reminder_notif_title)).withMessage(getApplicationContext().getResources().getString(R.string.break_time_reminder_notif_body)).withSystemIconResourceId(R.drawable.icon_time_filled_24).withDisplayDuration(NotificationsDisplayDuration.EXTENDED).withToast().withSound().withNoFeed();
            withNoFeed.toBuilder(new Consumer<Notification.Builder>() { // from class: com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.1
                public AnonymousClass1() {
                }

                @Override // java.util.function.Consumer
                public final /* bridge */ /* synthetic */ void accept(Notification.Builder builder) {
                    Notification.Builder builder2 = builder;
                    NotificationManager notificationManager = (NotificationManager) AbstractVrNotifBuilder.this.mContext.getSystemService("notification");
                    if (notificationManager == null) {
                        Log.e(AbstractVrNotifBuilder.TAG, "Notification manager is could not be returned, can not toast!");
                        return;
                    }
                    Notification build = builder2.build();
                    AbstractVrNotifBuilder.ensureChannel(notificationManager);
                    notificationManager.notify(AbstractVrNotifBuilder.this.mNotifTag, AbstractVrNotifBuilder.this.mId == 0 ? NotificationIDIncrementers.getNextNotificationId() : AbstractVrNotifBuilder.this.mId, build);
                }
            });
        }
        Data build = new Data.Builder().build();
        logSuccess();
        return ListenableWorker.Result.success(build);
    }

    private void updateBreakTimeInfo(long j) {
        Log.d(TAG, "updating break interval start time to " + j);
        BreakTimeDao breakTime = this.mVanDatabase.breakTime();
        breakTime.clearBreakInfo();
        BreakTime breakTime2 = new BreakTime();
        breakTime2.intervalStartTime = j;
        breakTime.insert(breakTime2);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0043 A[Catch: all -> 0x0017, TryCatch #1 {all -> 0x0017, blocks: (B:43:0x000e, B:7:0x001b, B:9:0x002b, B:10:0x0033, B:12:0x0043, B:20:0x005a, B:25:0x0063, B:27:0x00aa, B:28:0x00b4, B:30:0x00c1, B:35:0x00d2), top: B:42:0x000e, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x005a A[Catch: all -> 0x0017, TRY_LEAVE, TryCatch #1 {all -> 0x0017, blocks: (B:43:0x000e, B:7:0x001b, B:9:0x002b, B:10:0x0033, B:12:0x0043, B:20:0x005a, B:25:0x0063, B:27:0x00aa, B:28:0x00b4, B:30:0x00c1, B:35:0x00d2), top: B:42:0x000e, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0063 A[Catch: all -> 0x0017, TRY_ENTER, TryCatch #1 {all -> 0x0017, blocks: (B:43:0x000e, B:7:0x001b, B:9:0x002b, B:10:0x0033, B:12:0x0043, B:20:0x005a, B:25:0x0063, B:27:0x00aa, B:28:0x00b4, B:30:0x00c1, B:35:0x00d2), top: B:42:0x000e, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00df A[Catch: SQLiteException -> 0x00e9, TRY_ENTER, TRY_LEAVE, TryCatch #0 {SQLiteException -> 0x00e9, blocks: (B:3:0x0007, B:22:0x005f, B:31:0x00ce, B:37:0x00df, B:50:0x00e8, B:43:0x000e, B:7:0x001b, B:9:0x002b, B:10:0x0033, B:12:0x0043, B:20:0x005a, B:25:0x0063, B:27:0x00aa, B:28:0x00b4, B:30:0x00c1, B:35:0x00d2), top: B:2:0x0007, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002b A[Catch: all -> 0x0017, TryCatch #1 {all -> 0x0017, blocks: (B:43:0x000e, B:7:0x001b, B:9:0x002b, B:10:0x0033, B:12:0x0043, B:20:0x005a, B:25:0x0063, B:27:0x00aa, B:28:0x00b4, B:30:0x00c1, B:35:0x00d2), top: B:42:0x000e, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean shouldShowBreakReminder() {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.identitymanagement.service.workers.BreakTimeMonitorWorker.shouldShowBreakReminder():boolean");
    }
}
