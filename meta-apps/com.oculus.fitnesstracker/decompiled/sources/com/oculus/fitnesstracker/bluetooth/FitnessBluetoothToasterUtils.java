package com.oculus.fitnesstracker.bluetooth;

import android.content.Context;
import com.oculus.fitnesstracker.FitnessToast;
import com.oculus.fitnesstracker.FitnessToaster;

/* loaded from: classes2.dex */
public final class FitnessBluetoothToasterUtils {
    public static final long HEARTRATE_SETTINGS_APP_NOTIFICATION_MIN_ELAPSED_TIME_TO_TRIGGER = 86400000;
    public static long HEARTRATE_SETTINGS_APP_NOTIFICATION_LAST_SHOWN_TIME = System.currentTimeMillis() - HEARTRATE_SETTINGS_APP_NOTIFICATION_MIN_ELAPSED_TIME_TO_TRIGGER;

    public static void sendHeartrateSettingAppNotification(Context context) {
        if (System.currentTimeMillis() - HEARTRATE_SETTINGS_APP_NOTIFICATION_LAST_SHOWN_TIME >= HEARTRATE_SETTINGS_APP_NOTIFICATION_MIN_ELAPSED_TIME_TO_TRIGGER) {
            HEARTRATE_SETTINGS_APP_NOTIFICATION_LAST_SHOWN_TIME = System.currentTimeMillis();
            FitnessToaster.sendToastNow(new FitnessToast(context, FitnessToast.ToastType.heartrate_settings_app));
        }
    }
}
