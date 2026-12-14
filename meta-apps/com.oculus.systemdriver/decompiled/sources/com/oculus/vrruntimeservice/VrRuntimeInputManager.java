package com.oculus.vrruntimeservice;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.core.app.NotificationCompat;
import com.facebook.secure.trustedapp.signatures.AllFamilyPackageNames;
import com.oculus.vrapi.ContextHelper;

/* loaded from: classes.dex */
public class VrRuntimeInputManager {
    private static final int NOTIFICATION_ID_HANDS = 1;
    private static final String NOTIFICATION_TAG_HANDS = "hand";
    private static final String TAG = "VrRuntimeInputManager";

    public static void sendChordedSystembuttonShort(Context context) {
        Log.d(TAG, "CHORDED sendChordedSystembuttonShort");
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(AllFamilyPackageNames.OCULUS_HORIZON, "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.CHORDED_SYSTEMBUTTONS_SHORT");
        intent.putExtra("target_package", AllFamilyPackageNames.OCULUS_SHELL);
        CallerInfoHelper.attachCallerInfo(intent, context, "VrRuntimeService:chordedSystembuttonShort()");
        ContextHelper.startServiceAsCurrentUser(context, intent);
        Log.d(TAG, "CHORDED end sendChordedSystembuttonShort");
    }

    public static void sendChordedSystembuttonLongStart(Context context) {
        Log.d(TAG, "CHORDED sendChordedSystembuttonLongStart");
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(AllFamilyPackageNames.OCULUS_HORIZON, "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.CHORDED_SYSTEMBUTTONS_LONG_START");
        intent.putExtra("target_package", AllFamilyPackageNames.OCULUS_SHELL);
        CallerInfoHelper.attachCallerInfo(intent, context, "VrRuntimeService:chordedSystembuttonLongStart()");
        ContextHelper.startServiceAsCurrentUser(context, intent);
        Log.d(TAG, "CHORDED end sendChordedSystembuttonLongStart");
    }

    public static void sendChordedSystembuttonLong(Context context) {
        Log.d(TAG, "CHORDED sendChordedSystembuttonLong");
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(AllFamilyPackageNames.OCULUS_HORIZON, "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.CHORDED_SYSTEMBUTTONS_LONG");
        intent.putExtra("target_package", AllFamilyPackageNames.OCULUS_SHELL);
        CallerInfoHelper.attachCallerInfo(intent, context, "VrRuntimeService:chordedSystembuttonLong()");
        ContextHelper.startServiceAsCurrentUser(context, intent);
        Log.d(TAG, "CHORDED end sendChordedSystembuttonLong");
    }

    public static void sendHandsBrightnessWarning(Context context, boolean tooDark, boolean inExperiment) {
        if (!tooDark) {
            return;
        }
        int titleResId = R.string.toast_insufficient_hands_lighting_title;
        int textResId = R.string.toast_insufficient_hands_lighting_description;
        if (inExperiment && tooDark) {
            titleResId = R.string.toast_experimental_hands_too_dark_title;
            textResId = R.string.toast_experiment_too_dark;
        }
        NotificationCompat.Builder notificationBuilder = new NotificationCompat.Builder(context).setContentTitle(context.getResources().getString(titleResId)).setContentText(context.getResources().getString(textResId)).setPriority(1).setSmallIcon(R.drawable.ic_notif_hand_tracking);
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("large_image_type", "icon");
        notificationExtras.putString("oculus_notification_type", "oculus_mobile_hands_insufficient_lighting");
        notificationBuilder.setExtras(notificationExtras);
        Notification notification = notificationBuilder.build();
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        notificationManager.notify(NOTIFICATION_TAG_HANDS, 1, notification);
    }

    public static void wakeupHandsAffordance(Context context) {
        Log.d(TAG, "HANDTRACKING wakeupHandsAffordance via com.oculus.vrshell.intent.action.OVERLAY_HANDS_AFFORDANCE");
        Intent intent = new Intent("com.oculus.vrshell.intent.action.OVERLAY_HANDS_AFFORDANCE");
        intent.setPackage(AllFamilyPackageNames.OCULUS_SHELL);
        ContextHelper.sendBroadcastAsCurrentUser(context, intent);
    }

    public static void sendSwitchToHandsNotif(Context context) {
        int titleResId = R.string.toast_notify_switch_to_hands_title;
        int textResId = R.string.toast_notify_switch_to_hands_description;
        NotificationCompat.Builder notificationBuilder = new NotificationCompat.Builder(context).setContentTitle(context.getResources().getString(titleResId)).setContentText(context.getResources().getString(textResId)).setPriority(1).setSmallIcon(R.drawable.ic_notif_hand_tracking);
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("large_image_type", "icon");
        notificationExtras.putString("oculus_notification_type", "oculus_mobile_hands_notify_switch");
        notificationBuilder.setExtras(notificationExtras);
        Notification notification = notificationBuilder.build();
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        notificationManager.notify(NOTIFICATION_TAG_HANDS, 1, notification);
    }
}
