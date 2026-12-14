package com.oculus.common.socialtablet.notif;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationDataSetService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialNotificationBroadcastReceiver extends BroadcastReceiver {
    public static final String TAG = "SocialNotificationBroadcastReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        intent.getAction();
        NotificationDataSetService.Loader.getInstance().notifyDataSetListeners();
    }
}
