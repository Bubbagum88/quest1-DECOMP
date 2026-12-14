package com.oculus.panelapp.messengercall.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.orcainvrutils.OrcaInVRHelper;
import com.oculus.panelapp.messengercall.service.MessengerCallNotificationService;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallStateEventReceiver extends BroadcastReceiver {
    public static final String HYPERSPACE_ACTION_CALL_CONNECTED = "com.facebook.hyperspace.notification.CALL_CONNECTED";
    public static final String HYPERSPACE_ACTION_CALL_ENDED = "com.facebook.hyperspace.notification.CALL_DROPPED";
    public static final String HYPERSPACE_ACTION_CALL_PARTICIPANT_JOINED = "com.facebook.hyperspace.notification.PARTICIPANT_JOINED";
    public static final String HYPERSPACE_ACTION_CALL_PARTICIPANT_LEFT = "com.facebook.hyperspace.notification.PARTICIPANT_LEFT";
    public static final String HYPERSPACE_ACTION_NEW_E2EE_DEVICES = "com.facebook.hyperspace.notification.NEW_E2EE_DEVICES";
    public static final String HYPERSPACE_ACTION_OUTGOING_CALL_RING = "com.facebook.hyperspace.notification.OUTGOING_CALL_RING";
    public static final String NEW_E2EE_DEVICES_KEY = "NEW_E2EE_DEVICES";
    public static final String PARTICIPANT_FB_ID_KEY = "PARTICIPANT_FB_ID";
    public static final String TAG = "MessengerCallStateEventReceiver";

    private void startServiceWithEventAction(Context context, Intent intent) {
        String str;
        String stringExtra;
        String str2;
        String str3;
        Intent intent2 = new Intent(context, (Class<?>) MessengerCallNotificationService.class);
        int intExtra = intent.getIntExtra("CALL_APP_ID", 0);
        if (intExtra == 0) {
            switch (intent.getAction() == null ? "" : intent.getAction()) {
                case "com.facebook.hyperspace.notification.PARTICIPANT_JOINED":
                    intent2.setAction(MessengerCallNotificationService.CALL_EVENT_PARTICIPANT_JOIN_ACTION);
                    stringExtra = intent.getStringExtra("PARTICIPANT_FB_ID");
                    if (TextUtils.isEmpty(stringExtra)) {
                        str2 = TAG;
                        str3 = "No participant ID found for Join action";
                        C0P1.A01(str2, str3);
                        break;
                    }
                    intent2.putExtra("PARTICIPANT_FB_ID", stringExtra);
                    intent2.putExtra("CALL_APP_ID", intExtra);
                    context.startService(intent2);
                    break;
                case "com.facebook.hyperspace.notification.CALL_DROPPED":
                    str = MessengerCallNotificationService.CALL_EVENT_ENDED_ACTION;
                    intent2.setAction(str);
                    intent2.putExtra("CALL_APP_ID", intExtra);
                    context.startService(intent2);
                    break;
                case "com.facebook.hyperspace.notification.CALL_CONNECTED":
                    str = MessengerCallNotificationService.CALL_EVENT_CONNECTED_ACTION;
                    intent2.setAction(str);
                    intent2.putExtra("CALL_APP_ID", intExtra);
                    context.startService(intent2);
                    break;
                case "com.facebook.hyperspace.notification.OUTGOING_CALL_RING":
                    str = "com.facebook.messengercall.notification.OUTBOUND_CALL_STARTED";
                    intent2.setAction(str);
                    intent2.putExtra("CALL_APP_ID", intExtra);
                    context.startService(intent2);
                    break;
                case "com.facebook.hyperspace.notification.PARTICIPANT_LEFT":
                    intent2.setAction(MessengerCallNotificationService.CALL_EVENT_PARTICIPANT_LEFT_ACTION);
                    stringExtra = intent.getStringExtra("PARTICIPANT_FB_ID");
                    if (TextUtils.isEmpty(stringExtra)) {
                        str2 = TAG;
                        str3 = "No participant ID found for Left action";
                        C0P1.A01(str2, str3);
                        break;
                    }
                    intent2.putExtra("PARTICIPANT_FB_ID", stringExtra);
                    intent2.putExtra("CALL_APP_ID", intExtra);
                    context.startService(intent2);
                    break;
                case "com.facebook.hyperspace.notification.NEW_E2EE_DEVICES":
                    intent2.setAction(MessengerCallNotificationService.CALL_EVENT_NEW_E2EE_DEVICES_ACTION);
                    Bundle bundleExtra = intent.getBundleExtra("NEW_E2EE_DEVICES");
                    if (bundleExtra != null) {
                        intent2.putExtra("NEW_E2EE_DEVICES", bundleExtra);
                        intent2.putExtra("CALL_APP_ID", intExtra);
                        context.startService(intent2);
                        break;
                    } else {
                        str2 = TAG;
                        str3 = "Empty device list on new e2ee devices event";
                        C0P1.A01(str2, str3);
                        break;
                    }
                default:
                    C0P1.A0A(TAG, "Unknown action %s received", intent.getAction());
                    break;
            }
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        intent.getAction();
        boolean isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(context);
        if (OrcaInVRHelper.shouldUseOrca(context) || !isMessengerAuthenticated) {
            return;
        }
        startServiceWithEventAction(context, intent);
    }
}
