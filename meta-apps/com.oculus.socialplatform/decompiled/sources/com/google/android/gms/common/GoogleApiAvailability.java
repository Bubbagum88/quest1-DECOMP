package com.google.android.gms.common;

import android.annotation.TargetApi;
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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.app.NotificationCompat$BigTextStyle;
import com.google.android.gms.common.GoogleApiAvailability;
import com.google.android.gms.common.internal.HideFirstParty;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass002;
import kotlin.C04j;
import kotlin.C11902qj;
import kotlin.C11942r7;
import kotlin.C11962r9;
import kotlin.C11972rB;
import kotlin.C12002rG;
import kotlin.C1Gd;
import kotlin.HandlerC12102rY;

/* loaded from: classes2.dex */
public final class GoogleApiAvailability extends C11942r7 {

    @NonNull
    public static final String GOOGLE_PLAY_SERVICES_PACKAGE = "com.google.android.gms";
    public static final Object A01 = C1Gd.A0e();
    public static final GoogleApiAvailability A00 = new GoogleApiAvailability();

    @TargetApi(20)
    public static final void A00(PendingIntent pendingIntent, final Context context, @Nullable final GoogleApiAvailability googleApiAvailability, @Nullable int i) {
        String format;
        int i2;
        Log.w("GoogleApiAvailability", String.format("GMS core API Availability. ConnectionResult=%s, tag=%s", Integer.valueOf(i), null), AnonymousClass002.A02());
        if (i == 18) {
            new HandlerC12102rY(context, googleApiAvailability) { // from class: X.2rC
                public final Context A00;
                public final /* synthetic */ GoogleApiAvailability A01;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(Looper.myLooper() == null ? Looper.getMainLooper() : Looper.myLooper());
                    this.A01 = googleApiAvailability;
                    this.A00 = context.getApplicationContext();
                }

                @Override // android.os.Handler
                public final void handleMessage(Message message) {
                    int i3 = message.what;
                    if (i3 != 1) {
                        Log.w("GoogleApiAvailability", AnonymousClass001.A0a("Don't know how to handle this message: ", AnonymousClass002.A06(50), i3));
                        return;
                    }
                    GoogleApiAvailability googleApiAvailability2 = this.A01;
                    Context context2 = this.A00;
                    int A012 = googleApiAvailability2.A01(context2, 12451000);
                    if (A012 == 1 || A012 == 2 || A012 == 3 || A012 == 9) {
                        Intent A02 = googleApiAvailability2.A02(context2, "n", A012);
                        GoogleApiAvailability.A00(A02 == null ? null : PendingIntent.getActivity(context2, 0, A02, C12042rP.A00 | 134217728), context2, googleApiAvailability2, A012);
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
        String A03 = i == 6 ? C11972rB.A03(context, "common_google_play_services_resolution_required_title") : C11972rB.A02(context, i);
        if (A03 == null) {
            A03 = context.getResources().getString(R.string.common_google_play_services_notification_ticker);
        }
        if (i == 6 || i == 19) {
            String A002 = C11972rB.A00(context);
            Resources resources = context.getResources();
            String A032 = C11972rB.A03(context, "common_google_play_services_resolution_required_text");
            if (A032 == null) {
                A032 = resources.getString(R.string.common_google_play_services_unknown_issue);
            }
            format = String.format(resources.getConfiguration().locale, A032, A002);
        } else {
            format = C11972rB.A01(context, i);
        }
        Resources resources2 = context.getResources();
        Object systemService = context.getSystemService("notification");
        C11902qj.A01(systemService);
        NotificationManager notificationManager = (NotificationManager) systemService;
        C04j c04j = new C04j(context, null);
        c04j.A0E = true;
        Notification notification = c04j.A02;
        notification.flags |= 16;
        c04j.A09 = C04j.A00(A03);
        NotificationCompat$BigTextStyle notificationCompat$BigTextStyle = new NotificationCompat$BigTextStyle();
        notificationCompat$BigTextStyle.bigText(format);
        if (c04j.A07 != notificationCompat$BigTextStyle) {
            c04j.A07 = notificationCompat$BigTextStyle;
            notificationCompat$BigTextStyle.setBuilder(c04j);
        }
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = C12002rG.A00;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.watch"));
            C12002rG.A00 = bool;
        }
        if (bool.booleanValue()) {
            notification.icon = context.getApplicationInfo().icon;
            c04j.A01 = 2;
            C12002rG.A00(context);
            c04j.A03 = pendingIntent;
        } else {
            notification.icon = android.R.drawable.stat_sys_warning;
            notification.tickerText = C04j.A00(resources2.getString(R.string.common_google_play_services_notification_ticker));
            notification.when = System.currentTimeMillis();
            c04j.A03 = pendingIntent;
            c04j.A08 = C04j.A00(format);
        }
        synchronized (A01) {
        }
        NotificationChannel notificationChannel = notificationManager.getNotificationChannel("com.google.android.gms.availability");
        String string = context.getResources().getString(R.string.common_google_play_services_notification_channel_name);
        if (notificationChannel != null) {
            if (!string.contentEquals(notificationChannel.getName())) {
                notificationChannel.setName(string);
            }
            c04j.A0A = "com.google.android.gms.availability";
            Notification A012 = c04j.A01();
            if (i != 1 || i == 2 || i == 3) {
                C11962r9.A00.set(false);
                i2 = 10436;
            } else {
                i2 = 39789;
            }
            notificationManager.notify(i2, A012);
        }
        notificationChannel = new NotificationChannel("com.google.android.gms.availability", string, 4);
        notificationManager.createNotificationChannel(notificationChannel);
        c04j.A0A = "com.google.android.gms.availability";
        Notification A0122 = c04j.A01();
        if (i != 1) {
        }
        C11962r9.A00.set(false);
        i2 = 10436;
        notificationManager.notify(i2, A0122);
    }

    @NonNull
    public static GoogleApiAvailability getInstance() {
        return A00;
    }

    @Override // kotlin.C11942r7
    @HideFirstParty
    public int isGooglePlayServicesAvailable(@NonNull Context context) {
        return A01(context, 12451000);
    }
}
