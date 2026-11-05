package com.oculus.panelapp.notifications;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.TimeZone;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class AbstractVRNotification<T> implements IBaseVRNotification<T> {
    protected Handler mHandler = new Handler(Looper.getMainLooper());

    @Nullable
    protected NotificationSeenState mSeenState;

    @Override // com.oculus.notifications.IBaseVRNotification
    public void setSeenState(NotificationSeenState notificationSeenState) {
        if (getSeenState().getValue() < notificationSeenState.getValue()) {
            this.mSeenState = notificationSeenState;
        }
    }

    public static String postedTimeToTimeAgo(Context context, long j) {
        return postedTimeToTimeAgo(context, j, true);
    }

    public static String postedTimeToTimeAgo(Context context, long j, boolean z) {
        long jCurrentTimeMillis = (System.currentTimeMillis() / (z ? 1000 : 1)) - j;
        long j2 = z ? 60 : 60000;
        long j3 = 60 * j2;
        long j4 = 24 * j3;
        long j5 = 7 * j4;
        long j6 = 30 * j4;
        long j7 = 365 * j4;
        if (jCurrentTimeMillis < j2) {
            return context.getString(R.string.notifications_arrival_now);
        }
        if (jCurrentTimeMillis >= j2 && jCurrentTimeMillis < j3) {
            return String.format("%sm", Long.valueOf(jCurrentTimeMillis / j2));
        }
        if (jCurrentTimeMillis >= j3 && jCurrentTimeMillis < j4) {
            return String.format("%sh", Long.valueOf(jCurrentTimeMillis / j3));
        }
        if (jCurrentTimeMillis >= j4 && jCurrentTimeMillis < j4 * 2) {
            return context.getString(R.string.notifications_arrival_yesterday);
        }
        if (jCurrentTimeMillis >= 2 * j4 && jCurrentTimeMillis < j5) {
            return String.format("%sd", Integer.valueOf((int) Math.floor(jCurrentTimeMillis / j4)));
        }
        if (jCurrentTimeMillis >= j5 && jCurrentTimeMillis < j6) {
            return String.format("%sw ", Integer.valueOf((int) Math.floor(jCurrentTimeMillis / j5)));
        }
        if (jCurrentTimeMillis >= j6 && jCurrentTimeMillis < j7) {
            return String.format("%sm", Integer.valueOf((int) Math.floor(jCurrentTimeMillis / j6)));
        }
        if (jCurrentTimeMillis < j7) {
            return "";
        }
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("MMM d',' yyyy", Locale.US);
        simpleDateFormat.setTimeZone(TimeZone.getDefault());
        return String.format("%s", simpleDateFormat.format(new Date(1000 * j)));
    }
}
