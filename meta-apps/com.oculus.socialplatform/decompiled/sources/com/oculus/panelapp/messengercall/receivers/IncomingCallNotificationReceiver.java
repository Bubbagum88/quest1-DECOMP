package com.oculus.panelapp.messengercall.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.service.MessengerCallNotificationService;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import java.io.Serializable;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IncomingCallNotificationReceiver extends BroadcastReceiver {
    public static final String TAG = "IncomingCallNotificationReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String str;
        String str2 = TAG;
        intent.getAction();
        Serializable serializableExtra = intent.getSerializableExtra("action_type");
        boolean booleanExtra = intent.getBooleanExtra(CallNotificationHelper.NOTIFICATION_EXTRA_PASSED_INTEGRITY_CHECK, false);
        long longExtra = intent.getLongExtra(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_HANDLE, -1L);
        if (longExtra == -1) {
            str = "Received no call handle extra in notif response!";
        } else {
            Intent intent2 = new Intent(context, (Class<?>) MessengerCallNotificationService.class);
            if (serializableExtra != null) {
                intent2.setAction(MessengerCallNotificationService.NOTIFICATION_RESPONSE_ACTION);
                intent2.putExtra(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_HANDLE, longExtra);
                intent2.putExtra("action_type", serializableExtra);
                intent2.putExtra(CallNotificationHelper.NOTIFICATION_EXTRA_PASSED_INTEGRITY_CHECK, booleanExtra);
                if (intent.hasExtra("thread_key")) {
                    intent2.putExtra("thread_key", intent.getStringExtra("thread_key"));
                }
                context.startService(intent2);
                return;
            }
            str = "Received an intent from VR Notification with either no action type or call handle.";
        }
        C0P1.A01(str2, str);
    }
}
