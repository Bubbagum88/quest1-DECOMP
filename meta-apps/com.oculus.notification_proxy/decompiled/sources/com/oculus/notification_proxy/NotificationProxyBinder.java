package com.oculus.notification_proxy;

import android.app.NotificationManager;
import android.content.Context;
import android.util.Log;
import oculus.internal.INotificationProxy;

/* loaded from: classes.dex */
class NotificationProxyBinder extends INotificationProxy.Stub {
    private static final String DEBUG_TAG = "debug";
    private static final String VRUI_GAZE_INSTRUCTION_TAG = "vrui_gaze_instruction";
    private final Context mContext;
    private final ControllerNotifications mControllerNotifications;
    private boolean mDisplayedVrUiNotification = DEBUG;
    private final NotificationBuilder mNotificationBuilder;
    private static final String TAG = "NotificationProxyBinder";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public NotificationProxyBinder(Context context, NotificationBuilder notificationBuilder, ControllerNotifications controllerNotifications) {
        this.mContext = context;
        this.mNotificationBuilder = notificationBuilder;
        this.mControllerNotifications = controllerNotifications;
    }

    public void showControllerFirmwareUpdateProgress(int i, int i2) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showControllerFirmwareUpdateProgress(i, i2);
        }
    }

    public void showControllerFirmwareUpdateProgressWithDeviceType(int i, int i2, int i3) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showControllerFirmwareUpdateProgressWithDeviceType(i, i2, i3);
        }
    }

    public void showVrUiGazeTutorialNotification() {
        if (!this.mContext.getPackageManager().hasSystemFeature("oculus.software.guardian") || this.mDisplayedVrUiNotification) {
            return;
        }
        ((NotificationManager) this.mContext.getSystemService("notification")).cancel(NotificationIds.CONTROLLER_DISCONNECTED);
        this.mNotificationBuilder.notify(this.mContext, R.string.vrui_gaze_input_instruction_title, R.string.vrui_gaze_input_instruction_text, VRUI_GAZE_INSTRUCTION_TAG, NotificationIds.VRUI_GAZE_INSTRUCTION);
        this.mDisplayedVrUiNotification = true;
    }

    public void showDebugToast(String str, String str2) {
        this.mNotificationBuilder.notify(this.mContext, DEBUG_TAG, NotificationIds.DEBUG, str, str2);
    }

    public void showOtaUpdateFailedLowBattery(int i) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showOtaUpdateFailedLowBattery(i);
        }
    }

    public void showOtaUpdateFailedUnsupportedFirmwareVersion(int i) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showOtaUpdateFailedUnsupportedFirmwareVersion(i);
        }
    }

    public void showOtaUpdateFailedWifiNotConnected(int i) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showOtaUpdateFailedWifiNotConnected(i);
        }
    }

    public void showOtaUpdateFailedFlavorMismatch(int i) {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showOtaUpdateFailedFlavorMismatch(i);
        }
    }

    public void showDfsChannelNotification() {
        ControllerNotifications controllerNotifications = this.mControllerNotifications;
        if (controllerNotifications == null) {
            Log.e(TAG, "ControllerNotifications is unavailable");
        } else {
            controllerNotifications.showDfsChannelNotification();
        }
    }
}
