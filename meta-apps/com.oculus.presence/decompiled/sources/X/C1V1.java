package X;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import androidx.compose.runtime.SlotTableKt;
import androidx.core.app.NotificationCompat;
import com.oculus.presence.R;

/* renamed from: X.1V1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1V1 extends C1Ux {
    public static final Object A01 = AnonymousClass002.A0j();
    public static final C1V1 A00 = new C1V1();

    public static final void A00(PendingIntent pendingIntent, final Context context, final C1V1 c1v1, int i) {
        String format;
        int i2;
        Log.w("GoogleApiAvailability", String.format("GMS core API Availability. ConnectionResult=%s, tag=%s", Integer.valueOf(i), null), new IllegalArgumentException());
        if (i == 18) {
            new C1VG(context, c1v1) { // from class: X.1V2
                public final Context A00;
                public final /* synthetic */ C1V1 A01;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(Looper.myLooper() == null ? Looper.getMainLooper() : Looper.myLooper());
                    this.A01 = c1v1;
                    this.A00 = context.getApplicationContext();
                }

                @Override // android.os.Handler
                public final void handleMessage(Message message) {
                    int i3 = message.what;
                    if (i3 != 1) {
                        Log.w("GoogleApiAvailability", AnonymousClass001.A0x("Don't know how to handle this message: ", AnonymousClass003.A0V(50), i3));
                        return;
                    }
                    C1V1 c1v12 = this.A01;
                    Context context2 = this.A00;
                    int A012 = c1v12.A01(context2, 12451000);
                    if (A012 == 1 || A012 == 2 || A012 == 3 || A012 == 9) {
                        Intent A02 = c1v12.A02(context2, "n", A012);
                        C1V1.A00(A02 == null ? null : PendingIntent.getActivity(context2, 0, A02, C1Tt.A00 | SlotTableKt.Mark_Mask), context2, c1v12, A012);
                    }
                }
            }.sendEmptyMessageDelayed(1, 120000L);
            return;
        }
        if (pendingIntent == null) {
            if (i == 6) {
                Log.w("GoogleApiAvailability", "Missing resolution for ConnectionResult.RESOLUTION_REQUIRED. Call GoogleApiAvailability#showErrorNotification(Context, ConnectionResult) instead.");
                return;
            }
            return;
        }
        String A03 = i == 6 ? C1V0.A03(context, "common_google_play_services_resolution_required_title") : C1V0.A02(context, i);
        if (A03 == null) {
            A03 = context.getResources().getString(R.string.common_google_play_services_notification_ticker);
        }
        if (i == 6 || i == 19) {
            String A002 = C1V0.A00(context);
            Resources resources = context.getResources();
            String A032 = C1V0.A03(context, "common_google_play_services_resolution_required_text");
            if (A032 == null) {
                A032 = resources.getString(R.string.common_google_play_services_unknown_issue);
            }
            format = String.format(resources.getConfiguration().locale, A032, A002);
        } else {
            format = C1V0.A01(context, i);
        }
        Resources resources2 = context.getResources();
        Object systemService = context.getSystemService("notification");
        C0xF.A01(systemService);
        NotificationManager notificationManager = (NotificationManager) systemService;
        NotificationCompat.Builder builder = new NotificationCompat.Builder(context);
        builder.mLocalOnly = true;
        builder.setAutoCancel(true);
        builder.setContentTitle(A03);
        NotificationCompat.BigTextStyle bigTextStyle = new NotificationCompat.BigTextStyle();
        bigTextStyle.bigText(format);
        builder.setStyle(bigTextStyle);
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = C1V9.A00;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.watch"));
            C1V9.A00 = bool;
        }
        if (bool.booleanValue()) {
            builder.setSmallIcon(context.getApplicationInfo().icon);
            builder.mPriority = 2;
            C1V9.A00(context);
            builder.mContentIntent = pendingIntent;
        } else {
            builder.setSmallIcon(android.R.drawable.stat_sys_warning);
            builder.setTicker(resources2.getString(R.string.common_google_play_services_notification_ticker));
            builder.setWhen(System.currentTimeMillis());
            builder.mContentIntent = pendingIntent;
            builder.setContentText(format);
        }
        synchronized (A01) {
        }
        NotificationChannel notificationChannel = notificationManager.getNotificationChannel("com.google.android.gms.availability");
        String string = context.getResources().getString(R.string.common_google_play_services_notification_channel_name);
        if (notificationChannel != null) {
            if (!string.contentEquals(notificationChannel.getName())) {
                notificationChannel.setName(string);
            }
            builder.mChannelId = "com.google.android.gms.availability";
            Notification build = builder.build();
            if (i != 1 || i == 2 || i == 3) {
                C03431Uz.A00.set(false);
                i2 = 10436;
            } else {
                i2 = 39789;
            }
            notificationManager.notify(i2, build);
        }
        notificationChannel = new NotificationChannel("com.google.android.gms.availability", string, 4);
        notificationManager.createNotificationChannel(notificationChannel);
        builder.mChannelId = "com.google.android.gms.availability";
        Notification build2 = builder.build();
        if (i != 1) {
        }
        C03431Uz.A00.set(false);
        i2 = 10436;
        notificationManager.notify(i2, build2);
    }
}
