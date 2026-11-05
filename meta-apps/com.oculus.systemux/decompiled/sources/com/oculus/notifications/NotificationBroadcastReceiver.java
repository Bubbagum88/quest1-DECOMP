package com.oculus.notifications;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;

/* loaded from: classes.dex */
public class NotificationBroadcastReceiver extends BroadcastReceiver {
    public static final String NOTIF_CHANGE_ACTION = "com.oculus.intent.action.NOTIF_CHANGE";
    private static final String TAG = LoggingUtil.tag(NotificationBroadcastReceiver.class);

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Log.d(TAG, "action: " + intent.getAction());
        if (intent.getAction() == null) {
            Log.w(TAG, "Received an intent with no action.");
            return;
        }
        String action = intent.getAction();
        char c = 65535;
        if (action.hashCode() == 2033904317 && action.equals(NOTIF_CHANGE_ACTION)) {
            c = 0;
        }
        if (c == 0) {
            NotificationDataSetService.getInstance().notifyDataSetListeners();
            return;
        }
        Log.w(TAG, "Received unknown action: " + intent.getAction());
    }
}
